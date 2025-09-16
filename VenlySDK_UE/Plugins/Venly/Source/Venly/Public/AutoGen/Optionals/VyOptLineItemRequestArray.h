#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Pay/VyLineItemRequest.h"

#include "VyOptLineItemRequestArray.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptLineItemRequestArrayBP.MakeOptional", VyOptionalType = "TArray<FVyLineItemRequest>"))
struct VENLY_API FVyOptLineItemRequestArray : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	TArray<FVyLineItemRequest> Val;

	FVyOptLineItemRequestArray();

	explicit FVyOptLineItemRequestArray(TArray<FVyLineItemRequest> Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};