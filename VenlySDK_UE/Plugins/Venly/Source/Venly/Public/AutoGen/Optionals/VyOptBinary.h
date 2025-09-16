#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"


#include "VyOptBinary.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptBinaryBP.MakeOptional", VyOptionalType = "TArray<uint8>"))
struct VENLY_API FVyOptBinary : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	TArray<uint8> Val;

	FVyOptBinary();

	explicit FVyOptBinary(TArray<uint8> Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};