#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyProductDataRequest.generated.h"

/**
* Model [FVyProductDataRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyProductDataRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The name of the product to be displayed to your end-user. Such as “Ring NFT” */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Name;

};

/**
* Class Reference [UVyProductDataRequestRef]
*/
UCLASS()
class VENLY_API UVyProductDataRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyProductDataRequestRef* ToObject(const FVyProductDataRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyProductDataRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyProductDataRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyProductDataRequest Data{};
};
