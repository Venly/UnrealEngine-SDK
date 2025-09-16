#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyContractInputParamDto.h"

#include "VyOptContractInputParamDtoArray.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptContractInputParamDtoArrayBP.MakeOptional", VyOptionalType = "TArray<FVyContractInputParamDto>"))
struct VENLY_API FVyOptContractInputParamDtoArray : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	TArray<FVyContractInputParamDto> Val;

	FVyOptContractInputParamDtoArray();

	explicit FVyOptContractInputParamDtoArray(TArray<FVyContractInputParamDto> Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};