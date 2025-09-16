#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyContractOutputParamDto.h"

#include "VyOptContractOutputParamDtoArray.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptContractOutputParamDtoArrayBP.MakeOptional", VyOptionalType = "TArray<FVyContractOutputParamDto>"))
struct VENLY_API FVyOptContractOutputParamDtoArray : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	TArray<FVyContractOutputParamDto> Val;

	FVyOptContractOutputParamDtoArray();

	explicit FVyOptContractOutputParamDtoArray(TArray<FVyContractOutputParamDto> Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};