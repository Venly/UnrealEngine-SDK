#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptPriceDataRequest.h"
#include "Autogen/Optionals/VyOptLong.h"
#include "VyLineItemRequest.generated.h"

/**
* Model [FVyLineItemRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyLineItemRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptPriceDataRequest PriceData;
	/** The quantity of products you want to create a checkout for. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong Quantity;

	virtual ~FVyLineItemRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyLineItemRequestRef]
*/
UCLASS()
class VENLY_API UVyLineItemRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyLineItemRequestRef* ToObject(const FVyLineItemRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyLineItemRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyLineItemRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyLineItemRequest Data{};
};
