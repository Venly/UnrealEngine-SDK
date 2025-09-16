#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyContractEncodeRequestOutputParam.h"

#include "VyOptContractEncodeRequestOutputParamArray.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptContractEncodeRequestOutputParamArrayBP.MakeOptional", VyOptionalType = "TArray<FVyContractEncodeRequestOutputParam>"))
struct VENLY_API FVyOptContractEncodeRequestOutputParamArray : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	TArray<FVyContractEncodeRequestOutputParam> Val;

	FVyOptContractEncodeRequestOutputParamArray();

	explicit FVyOptContractEncodeRequestOutputParamArray(TArray<FVyContractEncodeRequestOutputParam> Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};