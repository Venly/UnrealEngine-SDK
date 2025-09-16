#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyContractEncodeRequestInputParam.h"

#include "VyOptContractEncodeRequestInputParamArray.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptContractEncodeRequestInputParamArrayBP.MakeOptional", VyOptionalType = "TArray<FVyContractEncodeRequestInputParam>"))
struct VENLY_API FVyOptContractEncodeRequestInputParamArray : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	TArray<FVyContractEncodeRequestInputParam> Val;

	FVyOptContractEncodeRequestInputParamArray();

	explicit FVyOptContractEncodeRequestInputParamArray(TArray<FVyContractEncodeRequestInputParam> Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};