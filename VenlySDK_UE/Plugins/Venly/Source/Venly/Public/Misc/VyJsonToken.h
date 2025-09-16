// Copyright Venly. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "VyJsonToken.generated.h"

/**
 * Lightweight wrapper around raw JSON text that behaves like a primitive.
 * Stores a minified canonical representation in Raw to keep comparisons cheap.
 */
USTRUCT(BlueprintType)
struct VENLY_API FVyJsonToken
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Venly")
    FString Raw;

    FVyJsonToken() = default;

    bool IsValid() const;

    // Parsing and conversion helpers
    bool SetFromJsonValue(const TSharedPtr<FJsonValue>& JsonValue);
    bool TryParse(TSharedPtr<FJsonValue>& OutJsonValue) const;
    TSharedPtr<FJsonValue> ToJsonValue() const;
};


