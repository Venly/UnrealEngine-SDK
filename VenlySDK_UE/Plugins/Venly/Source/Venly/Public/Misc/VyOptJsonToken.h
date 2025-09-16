#pragma once

#include "Misc/VyOptional.h"
#include "Misc/VyJsonToken.h"
#include "VyOptJsonToken.generated.h"

USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.FVyOptJsonTokenBP.MakeOptional", VyOptionalType = "FVyJsonToken"))
struct VENLY_API FVyOptJsonToken : public FVyOptional
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadOnly, Category="Venly")
    FVyJsonToken Val;

    FVyOptJsonToken() { IsSet = false; }
    explicit FVyOptJsonToken(const FVyJsonToken& InVal) : Val(InVal) { IsSet = true; }

    virtual const void* GetAddr() const override { return &Val; }
    virtual void Set(const void* Data) override { Val = *static_cast<const FVyJsonToken*>(Data); IsSet = true; }
    virtual TSharedPtr<FJsonValue> GetJsonValue() const override { return IsSet ? Val.ToJsonValue() : nullptr; }
    virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override { IsSet = Val.SetFromJsonValue(JsonValue); return IsSet; }
};


