#include "Misc/VyJsonTokenLibrary.h"

#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"

namespace
{
    static TSharedPtr<FJsonObject> ParseAsObject(const FVyJsonToken& Token)
    {
        TSharedPtr<FJsonValue> Root;
        if (!Token.TryParse(Root) || !Root.IsValid()) return nullptr;
        if (Root->Type == EJson::Object) return Root->AsObject();
        return nullptr;
    }
}

void UVyJsonTokenLibrary::MakeJsonTokenFromString(const FString& Json, FVyJsonToken& OutToken, bool& bIsValid)
{
    OutToken.Raw.Reset();
    TSharedPtr<FJsonValue> Root;
    TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Json);
    bIsValid = FJsonSerializer::Deserialize(Reader, Root) && Root.IsValid();
    if (bIsValid)
    {
        OutToken.SetFromJsonValue(Root);
    }
}

bool UVyJsonTokenLibrary::IsValidJson(const FVyJsonToken& Token)
{
    return Token.IsValid();
}

FString UVyJsonTokenLibrary::Pretty(const FVyJsonToken& Token)
{
    TSharedPtr<FJsonValue> Root;
    if (!Token.TryParse(Root) || !Root.IsValid()) return FString();
    FString Out;
    const TSharedRef<TJsonWriter< TCHAR, TPrettyJsonPrintPolicy<TCHAR> >> Writer = TJsonWriterFactory< TCHAR, TPrettyJsonPrintPolicy<TCHAR> >::Create(&Out);
    FJsonSerializer::Serialize(Root.ToSharedRef(), TEXT(""), Writer);
    return Out;
}

bool UVyJsonTokenLibrary::TryGetString(const FVyJsonToken& Token, const FString& Field, FString& OutValue)
{
    const TSharedPtr<FJsonObject> Obj = ParseAsObject(Token);
    if (!Obj.IsValid()) return false;
    const TSharedPtr<FJsonValue>* Val = Obj->Values.Find(Field);
    if (!Val || !Val->IsValid()) return false;
    return (*Val)->TryGetString(OutValue);
}

bool UVyJsonTokenLibrary::TryGetNumber(const FVyJsonToken& Token, const FString& Field, double& OutValue)
{
    const TSharedPtr<FJsonObject> Obj = ParseAsObject(Token);
    if (!Obj.IsValid()) return false;
    const TSharedPtr<FJsonValue>* Val = Obj->Values.Find(Field);
    if (!Val || !Val->IsValid()) return false;
    OutValue = (*Val)->AsNumber();
    return true;
}

bool UVyJsonTokenLibrary::TryGetBool(const FVyJsonToken& Token, const FString& Field, bool& OutValue)
{
    const TSharedPtr<FJsonObject> Obj = ParseAsObject(Token);
    if (!Obj.IsValid()) return false;
    const TSharedPtr<FJsonValue>* Val = Obj->Values.Find(Field);
    if (!Val || !Val->IsValid()) return false;
    OutValue = (*Val)->AsBool();
    return true;
}

bool UVyJsonTokenLibrary::TryGetObject(const FVyJsonToken& Token, const FString& Field, FVyJsonToken& OutToken)
{
    const TSharedPtr<FJsonObject> Obj = ParseAsObject(Token);
    if (!Obj.IsValid()) return false;
    const TSharedPtr<FJsonValue>* Val = Obj->Values.Find(Field);
    if (!Val || !Val->IsValid() || (*Val)->Type != EJson::Object) return false;
    return OutToken.SetFromJsonValue(*Val);
}

bool UVyJsonTokenLibrary::TryGetStringArray(const FVyJsonToken& Token, const FString& Field, TArray<FString>& OutValues)
{
    OutValues.Reset();
    if (Field.IsEmpty())
    {
        return GetArrayStrings(Token, OutValues);
    }
    const TSharedPtr<FJsonObject> Obj = ParseAsObject(Token);
    if (!Obj.IsValid()) return false;
    const TSharedPtr<FJsonValue>* Val = Obj->Values.Find(Field);
    if (!Val || !Val->IsValid() || (*Val)->Type != EJson::Array) return false;
    for (const TSharedPtr<FJsonValue>& Elem : (*Val)->AsArray())
    {
        FString Str;
        if (Elem->TryGetString(Str)) OutValues.Add(Str);
    }
    return true;
}

bool UVyJsonTokenLibrary::TryGetNumberArray(const FVyJsonToken& Token, const FString& Field, TArray<double>& OutValues)
{
    OutValues.Reset();
    if (Field.IsEmpty())
    {
        return GetArrayNumbers(Token, OutValues);
    }
    const TSharedPtr<FJsonObject> Obj = ParseAsObject(Token);
    if (!Obj.IsValid()) return false;
    const TSharedPtr<FJsonValue>* Val = Obj->Values.Find(Field);
    if (!Val || !Val->IsValid() || (*Val)->Type != EJson::Array) return false;
    for (const TSharedPtr<FJsonValue>& Elem : (*Val)->AsArray())
    {
        OutValues.Add(Elem->AsNumber());
    }
    return true;
}

bool UVyJsonTokenLibrary::TryGetObjectArray(const FVyJsonToken& Token, const FString& Field, TArray<FVyJsonToken>& OutTokens)
{
    OutTokens.Reset();
    if (Field.IsEmpty())
    {
        return GetArrayObjects(Token, OutTokens);
    }
    const TSharedPtr<FJsonObject> Obj = ParseAsObject(Token);
    if (!Obj.IsValid()) return false;
    const TSharedPtr<FJsonValue>* Val = Obj->Values.Find(Field);
    if (!Val || !Val->IsValid() || (*Val)->Type != EJson::Array) return false;
    for (const TSharedPtr<FJsonValue>& Elem : (*Val)->AsArray())
    {
        if (Elem->Type == EJson::Object)
        {
            FVyJsonToken Tmp;
            if (Tmp.SetFromJsonValue(Elem))
            {
                OutTokens.Add(Tmp);
            }
        }
    }
    return true;
}

bool UVyJsonTokenLibrary::TryGetInt(const FVyJsonToken& Token, const FString& Field, int64& OutValue)
{
    double Num = 0.0;
    if (!TryGetNumber(Token, Field, Num)) return false;
    OutValue = static_cast<int64>(Num);
    return true;
}

bool UVyJsonTokenLibrary::TryGetFloat(const FVyJsonToken& Token, const FString& Field, float& OutValue)
{
    double Num = 0.0;
    if (!TryGetNumber(Token, Field, Num)) return false;
    OutValue = static_cast<float>(Num);
    return true;
}

void UVyJsonTokenLibrary::MakeEmptyObject(FVyJsonToken& OutToken)
{
    TSharedRef<FJsonObject> Obj = MakeShared<FJsonObject>();
    OutToken.SetFromJsonValue(MakeShared<FJsonValueObject>(Obj));
}

void UVyJsonTokenLibrary::MakeEmptyArray(FVyJsonToken& OutToken)
{
    TArray<TSharedPtr<FJsonValue>> Arr;
    OutToken.SetFromJsonValue(MakeShared<FJsonValueArray>(Arr));
}

static bool MutateObjectToken(FVyJsonToken& Token, TFunctionRef<void(FJsonObject&)> Mutator)
{
    TSharedPtr<FJsonValue> Root;
    if (!Token.TryParse(Root) || !Root.IsValid() || Root->Type != EJson::Object)
        return false;
    TSharedPtr<FJsonObject> Obj = Root->AsObject();
    Mutator(*Obj);
    return Token.SetFromJsonValue(MakeShared<FJsonValueObject>(Obj));
}

void UVyJsonTokenLibrary::SetStringField(FVyJsonToken& Token, const FString& Field, const FString& Value, bool& bOk)
{
    bOk = MutateObjectToken(Token, [&](FJsonObject& Obj){ Obj.SetStringField(Field, Value); });
}

void UVyJsonTokenLibrary::SetNumberField(FVyJsonToken& Token, const FString& Field, double Value, bool& bOk)
{
    bOk = MutateObjectToken(Token, [&](FJsonObject& Obj){ Obj.SetNumberField(Field, Value); });
}

void UVyJsonTokenLibrary::SetBoolField(FVyJsonToken& Token, const FString& Field, bool bValue, bool& bOk)
{
    bOk = MutateObjectToken(Token, [&](FJsonObject& Obj){ Obj.SetBoolField(Field, bValue); });
}

void UVyJsonTokenLibrary::SetObjectField(FVyJsonToken& Token, const FString& Field, const FVyJsonToken& ValueToken, bool& bOk)
{
    TSharedPtr<FJsonValue> Value = ValueToken.ToJsonValue();
    if (!Value.IsValid()) { bOk = false; return; }
    bOk = MutateObjectToken(Token, [&](FJsonObject& Obj){ Obj.SetField(Field, Value); });
}

void UVyJsonTokenLibrary::RemoveField(FVyJsonToken& Token, const FString& Field, bool& bChanged)
{
    bChanged = MutateObjectToken(Token, [&](FJsonObject& Obj){ Obj.RemoveField(Field); });
}

void UVyJsonTokenLibrary::MergeObject(FVyJsonToken& Target, const FVyJsonToken& From, bool& bOk)
{
    TSharedPtr<FJsonValue> FromRoot;
    if (!From.TryParse(FromRoot) || !FromRoot.IsValid() || FromRoot->Type != EJson::Object) { bOk = false; return; }
    TSharedPtr<FJsonObject> FromObj = FromRoot->AsObject();

    bOk = MutateObjectToken(Target, [&](FJsonObject& Obj)
    {
        for (const auto& It : FromObj->Values)
        {
            Obj.SetField(It.Key, It.Value);
        }
    });
}

static TSharedPtr<FJsonValue> ParseRoot(const FVyJsonToken& Token)
{
    TSharedPtr<FJsonValue> Root;
    if (!Token.TryParse(Root) || !Root.IsValid()) return nullptr;
    return Root;
}

bool UVyJsonTokenLibrary::GetArrayObjects(const FVyJsonToken& Token, TArray<FVyJsonToken>& OutTokens)
{
    OutTokens.Reset();
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    if (!Root.IsValid() || Root->Type != EJson::Array) return false;
    for (const TSharedPtr<FJsonValue>& Elem : Root->AsArray())
    {
        if (Elem->Type == EJson::Object)
        {
            FVyJsonToken Tmp; Tmp.SetFromJsonValue(Elem); OutTokens.Add(Tmp);
        }
    }
    return true;
}

bool UVyJsonTokenLibrary::GetArrayStrings(const FVyJsonToken& Token, TArray<FString>& OutValues)
{
    OutValues.Reset();
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    if (!Root.IsValid() || Root->Type != EJson::Array) return false;
    for (const TSharedPtr<FJsonValue>& Elem : Root->AsArray())
    {
        FString Str; if (Elem->TryGetString(Str)) OutValues.Add(Str);
    }
    return true;
}

bool UVyJsonTokenLibrary::GetArrayNumbers(const FVyJsonToken& Token, TArray<double>& OutValues)
{
    OutValues.Reset();
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    if (!Root.IsValid() || Root->Type != EJson::Array) return false;
    for (const TSharedPtr<FJsonValue>& Elem : Root->AsArray())
    {
        OutValues.Add(Elem->AsNumber());
    }
    return true;
}

int32 UVyJsonTokenLibrary::GetArrayLength(const FVyJsonToken& Token)
{
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    if (!Root.IsValid() || Root->Type != EJson::Array) return 0;
    return Root->AsArray().Num();
}

bool UVyJsonTokenLibrary::IsArray(const FVyJsonToken& Token)
{
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    return Root.IsValid() && Root->Type == EJson::Array;
}

bool UVyJsonTokenLibrary::IsObject(const FVyJsonToken& Token)
{
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    return Root.IsValid() && Root->Type == EJson::Object;
}

bool UVyJsonTokenLibrary::IsString(const FVyJsonToken& Token)
{
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    return Root.IsValid() && Root->Type == EJson::String;
}

bool UVyJsonTokenLibrary::IsNumber(const FVyJsonToken& Token)
{
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    return Root.IsValid() && Root->Type == EJson::Number;
}

bool UVyJsonTokenLibrary::IsInt(const FVyJsonToken& Token)
{
    double Num = 0.0; return TryGetNumber(Token, TEXT(""), Num) && FMath::IsNearlyEqual(Num, static_cast<double>(static_cast<int64>(Num)));
}

bool UVyJsonTokenLibrary::IsBool(const FVyJsonToken& Token)
{
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    return Root.IsValid() && Root->Type == EJson::Boolean;
}

static bool MutateArrayToken(FVyJsonToken& Token, TFunctionRef<void(TArray<TSharedPtr<FJsonValue>>&)> Mutator)
{
    TSharedPtr<FJsonValue> Root;
    if (!Token.TryParse(Root) || !Root.IsValid() || Root->Type != EJson::Array)
        return false;
    TArray<TSharedPtr<FJsonValue>> Arr = Root->AsArray();
    Mutator(Arr);
    return Token.SetFromJsonValue(MakeShared<FJsonValueArray>(Arr));
}

bool UVyJsonTokenLibrary::Array_AppendString(FVyJsonToken& Token, const FString& Value)
{
    return MutateArrayToken(Token, [&](TArray<TSharedPtr<FJsonValue>>& Arr){ Arr.Add(MakeShared<FJsonValueString>(Value)); });
}

bool UVyJsonTokenLibrary::Array_AppendNumber(FVyJsonToken& Token, double Value)
{
    return MutateArrayToken(Token, [&](TArray<TSharedPtr<FJsonValue>>& Arr){ Arr.Add(MakeShared<FJsonValueNumber>(Value)); });
}

bool UVyJsonTokenLibrary::Array_AppendBool(FVyJsonToken& Token, bool bValue)
{
    return MutateArrayToken(Token, [&](TArray<TSharedPtr<FJsonValue>>& Arr){ Arr.Add(MakeShared<FJsonValueBoolean>(bValue)); });
}

bool UVyJsonTokenLibrary::Array_AppendObject(FVyJsonToken& Token, const FVyJsonToken& ObjectToken)
{
    TSharedPtr<FJsonValue> Val = ObjectToken.ToJsonValue();
    if (!Val.IsValid() || Val->Type != EJson::Object) return false;
    return MutateArrayToken(Token, [&](TArray<TSharedPtr<FJsonValue>>& Arr){ Arr.Add(Val); });
}

bool UVyJsonTokenLibrary::Array_InsertObjectAt(FVyJsonToken& Token, int32 Index, const FVyJsonToken& ObjectToken)
{
    TSharedPtr<FJsonValue> Val = ObjectToken.ToJsonValue();
    if (!Val.IsValid() || Val->Type != EJson::Object) return false;
    return MutateArrayToken(Token, [&](TArray<TSharedPtr<FJsonValue>>& Arr){ Arr.Insert(Val, Index); });
}

bool UVyJsonTokenLibrary::Array_RemoveAt(FVyJsonToken& Token, int32 Index)
{
    return MutateArrayToken(Token, [&](TArray<TSharedPtr<FJsonValue>>& Arr){ if (Arr.IsValidIndex(Index)) Arr.RemoveAt(Index); });
}

bool UVyJsonTokenLibrary::Array_Clear(FVyJsonToken& Token)
{
    return MutateArrayToken(Token, [&](TArray<TSharedPtr<FJsonValue>>& Arr){ Arr.Reset(); });
}

bool UVyJsonTokenLibrary::Array_GetObjectAt(const FVyJsonToken& Token, int32 Index, FVyJsonToken& OutObjectToken)
{
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    if (!Root.IsValid() || Root->Type != EJson::Array) return false;
    const auto& Arr = Root->AsArray();
    if (!Arr.IsValidIndex(Index) || Arr[Index]->Type != EJson::Object) return false;
    return OutObjectToken.SetFromJsonValue(Arr[Index]);
}

bool UVyJsonTokenLibrary::Array_GetStringAt(const FVyJsonToken& Token, int32 Index, FString& OutValue)
{
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    if (!Root.IsValid() || Root->Type != EJson::Array) return false;
    const auto& Arr = Root->AsArray();
    if (!Arr.IsValidIndex(Index)) return false;
    return Arr[Index]->TryGetString(OutValue);
}

bool UVyJsonTokenLibrary::Array_GetNumberAt(const FVyJsonToken& Token, int32 Index, double& OutValue)
{
    TSharedPtr<FJsonValue> Root = ParseRoot(Token);
    if (!Root.IsValid() || Root->Type != EJson::Array) return false;
    const auto& Arr = Root->AsArray();
    if (!Arr.IsValidIndex(Index)) return false;
    OutValue = Arr[Index]->AsNumber();
    return true;
}

// Simple dotted path reader with [index] support for arrays
static bool ResolveByPath(const TSharedPtr<FJsonValue>& Root, const FString& Path, TSharedPtr<FJsonValue>& Out)
{
    Out.Reset();
    if (!Root.IsValid()) return false;
    if (Path.IsEmpty()) { Out = Root; return true; }

    TSharedPtr<FJsonValue> Current = Root;
    TArray<FString> Parts; Path.ParseIntoArray(Parts, TEXT("."), true);
    for (const FString& Part : Parts)
    {
        if (!Current.IsValid()) return false;
        if (Current->Type == EJson::Object)
        {
            FString Key = Part; int32 Bracket = INDEX_NONE; int32 Index = -1;
            if (Key.FindChar('[', Bracket))
            {
                int32 End = INDEX_NONE; Key.FindChar(']', End);
                FString IndexStr = Key.Mid(Bracket + 1, End - Bracket - 1);
                Index = FCString::Atoi(*IndexStr);
                Key = Key.Left(Bracket);
            }
            const TSharedPtr<FJsonObject> Obj = Current->AsObject();
            const TSharedPtr<FJsonValue>* Next = Obj->Values.Find(Key);
            if (!Next || !Next->IsValid()) return false;
            Current = *Next;
            if (Index >= 0)
            {
                if (Current->Type != EJson::Array) return false;
                const auto& Arr = Current->AsArray();
                if (!Arr.IsValidIndex(Index)) return false;
                Current = Arr[Index];
            }
        }
        else if (Current->Type == EJson::Array)
        {
            // Part must be an index in [i] form
            if (Part.Len() < 3 || Part[0] != '[' || Part[Part.Len()-1] != ']') return false;
            int32 Index = FCString::Atoi(*Part.Mid(1, Part.Len()-2));
            const auto& Arr = Current->AsArray();
            if (!Arr.IsValidIndex(Index)) return false;
            Current = Arr[Index];
        }
        else return false;
    }

    Out = Current; return true;
}

bool UVyJsonTokenLibrary::TryGetByPath(const FVyJsonToken& Token, const FString& Path, FVyJsonToken& OutToken)
{
    TSharedPtr<FJsonValue> Root; if (!Token.TryParse(Root)) return false;
    TSharedPtr<FJsonValue> Res; if (!ResolveByPath(Root, Path, Res)) return false;
    return OutToken.SetFromJsonValue(Res);
}

bool UVyJsonTokenLibrary::TryGetDateTimeISO(const FVyJsonToken& Token, const FString& Field, FDateTime& OutValue)
{
    FString Str; if (!TryGetString(Token, Field, Str)) return false;
    return FDateTime::ParseIso8601(*Str, OutValue) || FDateTime::Parse(Str, OutValue);
}

void UVyJsonTokenLibrary::SetDateTimeISO(FVyJsonToken& Token, const FString& Field, const FDateTime& Value, bool& bOk)
{
    bOk = MutateObjectToken(Token, [&](FJsonObject& Obj){ Obj.SetStringField(Field, Value.ToIso8601()); });
}


