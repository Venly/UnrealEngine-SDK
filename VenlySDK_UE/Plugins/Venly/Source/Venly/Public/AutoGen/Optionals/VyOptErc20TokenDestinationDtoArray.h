#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Token/VyErc20TokenDestinationDto.h"

#include "VyOptErc20TokenDestinationDtoArray.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptErc20TokenDestinationDtoArrayBP.MakeOptional", VyOptionalType = "TArray<FVyErc20TokenDestinationDto>"))
struct VENLY_API FVyOptErc20TokenDestinationDtoArray : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	TArray<FVyErc20TokenDestinationDto> Val;

	FVyOptErc20TokenDestinationDtoArray();

	explicit FVyOptErc20TokenDestinationDtoArray(TArray<FVyErc20TokenDestinationDto> Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};