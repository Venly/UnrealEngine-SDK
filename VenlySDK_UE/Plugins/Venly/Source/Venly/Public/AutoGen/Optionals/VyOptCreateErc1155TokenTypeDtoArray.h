#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Token/VyCreateErc1155TokenTypeDto.h"

#include "VyOptCreateErc1155TokenTypeDtoArray.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptCreateErc1155TokenTypeDtoArrayBP.MakeOptional", VyOptionalType = "TArray<FVyCreateErc1155TokenTypeDto>"))
struct VENLY_API FVyOptCreateErc1155TokenTypeDtoArray : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	TArray<FVyCreateErc1155TokenTypeDto> Val;

	FVyOptCreateErc1155TokenTypeDtoArray();

	explicit FVyOptCreateErc1155TokenTypeDtoArray(TArray<FVyCreateErc1155TokenTypeDto> Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};