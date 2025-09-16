// Copyright Venly. All Rights Reserved.

#include "Misc/VyJsonToken.h"

#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"

namespace
{
    static bool MinifyJson(const FString& In, FString& Out)
    {
        TSharedPtr<FJsonValue> Parsed;
        TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(In);
        if (!FJsonSerializer::Deserialize(Reader, Parsed) || !Parsed.IsValid())
        {
            return false;
        }
        Out.Reset();
        const TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&Out);
        if (!FJsonSerializer::Serialize(Parsed.ToSharedRef(), TEXT(""), Writer))
        {
            return false;
        }
        return true;
    }
}

bool FVyJsonToken::IsValid() const
{
    if (Raw.IsEmpty()) return false;
    TSharedPtr<FJsonValue> Dummy;
    TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Raw);
    return FJsonSerializer::Deserialize(Reader, Dummy) && Dummy.IsValid();
}

bool FVyJsonToken::SetFromJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
    if (!JsonValue.IsValid())
    {
        Raw.Reset();
        return false;
    }
    Raw.Reset();
    const TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&Raw);
    if (!FJsonSerializer::Serialize(JsonValue.ToSharedRef(), TEXT(""), Writer))
    {
        Raw.Reset();
        return false;
    }
    return true;
}

bool FVyJsonToken::TryParse(TSharedPtr<FJsonValue>& OutJsonValue) const
{
    OutJsonValue.Reset();
    if (Raw.IsEmpty()) return false;
    TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Raw);
    return FJsonSerializer::Deserialize(Reader, OutJsonValue) && OutJsonValue.IsValid();
}

TSharedPtr<FJsonValue> FVyJsonToken::ToJsonValue() const
{
    TSharedPtr<FJsonValue> Out;
    if (TryParse(Out))
    {
        return Out;
    }
    return nullptr;
}


