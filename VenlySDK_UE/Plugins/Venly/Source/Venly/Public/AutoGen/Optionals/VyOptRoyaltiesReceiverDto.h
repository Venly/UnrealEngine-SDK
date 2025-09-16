#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Token/VyRoyaltiesReceiverDto.h"

#include "VyOptRoyaltiesReceiverDto.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptRoyaltiesReceiverDtoBP.MakeOptional", VyOptionalType = "FVyRoyaltiesReceiverDto"))
struct VENLY_API FVyOptRoyaltiesReceiverDto : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	FVyRoyaltiesReceiverDto Val;

	FVyOptRoyaltiesReceiverDto();

	explicit FVyOptRoyaltiesReceiverDto(FVyRoyaltiesReceiverDto Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};