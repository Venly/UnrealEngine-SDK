#pragma once

#include "Kismet/BlueprintFunctionLibrary.h"
#include "Misc/VyJsonToken.h"
#include "VyJsonTokenLibrary.generated.h"

UCLASS()
class VENLY_API UVyJsonTokenLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void MakeJsonTokenFromString(const FString& Json, FVyJsonToken& OutToken, bool& bIsValid);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool IsValidJson(const FVyJsonToken& Token);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static FString Pretty(const FVyJsonToken& Token);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetString(const FVyJsonToken& Token, const FString& Field, FString& OutValue);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetNumber(const FVyJsonToken& Token, const FString& Field, double& OutValue);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetBool(const FVyJsonToken& Token, const FString& Field, bool& OutValue);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetObject(const FVyJsonToken& Token, const FString& Field, FVyJsonToken& OutToken);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetStringArray(const FVyJsonToken& Token, const FString& Field, TArray<FString>& OutValues);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetNumberArray(const FVyJsonToken& Token, const FString& Field, TArray<double>& OutValues);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetObjectArray(const FVyJsonToken& Token, const FString& Field, TArray<FVyJsonToken>& OutTokens);

    // Additional basic getters
    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetInt(const FVyJsonToken& Token, const FString& Field, int64& OutValue);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetFloat(const FVyJsonToken& Token, const FString& Field, float& OutValue);

    // Constructors
    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void MakeEmptyObject(FVyJsonToken& OutToken);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void MakeEmptyArray(FVyJsonToken& OutToken);

    // Object mutation helpers (in-place)
    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void SetStringField(UPARAM(ref) FVyJsonToken& Token, const FString& Field, const FString& Value, bool& bOk);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void SetNumberField(UPARAM(ref) FVyJsonToken& Token, const FString& Field, double Value, bool& bOk);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void SetBoolField(UPARAM(ref) FVyJsonToken& Token, const FString& Field, bool bValue, bool& bOk);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void SetObjectField(UPARAM(ref) FVyJsonToken& Token, const FString& Field, const FVyJsonToken& ValueToken, bool& bOk);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void RemoveField(UPARAM(ref) FVyJsonToken& Token, const FString& Field, bool& bChanged);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void MergeObject(UPARAM(ref) FVyJsonToken& Target, const FVyJsonToken& From, bool& bOk);

    // Root-array helpers (when the token itself is an array)
    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool GetArrayObjects(const FVyJsonToken& Token, TArray<FVyJsonToken>& OutTokens);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool GetArrayStrings(const FVyJsonToken& Token, TArray<FString>& OutValues);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool GetArrayNumbers(const FVyJsonToken& Token, TArray<double>& OutValues);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static int32 GetArrayLength(const FVyJsonToken& Token);

    // Type predicates
    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool IsArray(const FVyJsonToken& Token);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool IsObject(const FVyJsonToken& Token);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool IsString(const FVyJsonToken& Token);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool IsNumber(const FVyJsonToken& Token);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool IsInt(const FVyJsonToken& Token);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool IsBool(const FVyJsonToken& Token);

    // Array builders (root array only)
    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static bool Array_AppendString(UPARAM(ref) FVyJsonToken& Token, const FString& Value);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static bool Array_AppendNumber(UPARAM(ref) FVyJsonToken& Token, double Value);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static bool Array_AppendBool(UPARAM(ref) FVyJsonToken& Token, bool bValue);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static bool Array_AppendObject(UPARAM(ref) FVyJsonToken& Token, const FVyJsonToken& ObjectToken);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static bool Array_InsertObjectAt(UPARAM(ref) FVyJsonToken& Token, int32 Index, const FVyJsonToken& ObjectToken);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static bool Array_RemoveAt(UPARAM(ref) FVyJsonToken& Token, int32 Index);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static bool Array_Clear(UPARAM(ref) FVyJsonToken& Token);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool Array_GetObjectAt(const FVyJsonToken& Token, int32 Index, FVyJsonToken& OutObjectToken);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool Array_GetStringAt(const FVyJsonToken& Token, int32 Index, FString& OutValue);

    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool Array_GetNumberAt(const FVyJsonToken& Token, int32 Index, double& OutValue);

    // Path access (read-only)
    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetByPath(const FVyJsonToken& Token, const FString& Path, FVyJsonToken& OutToken);

    // DateTime helpers
    UFUNCTION(BlueprintPure, Category="Venly|JsonToken")
    static bool TryGetDateTimeISO(const FVyJsonToken& Token, const FString& Field, FDateTime& OutValue);

    UFUNCTION(BlueprintCallable, Category="Venly|JsonToken")
    static void SetDateTimeISO(UPARAM(ref) FVyJsonToken& Token, const FString& Field, const FDateTime& Value, bool& bOk);
};


