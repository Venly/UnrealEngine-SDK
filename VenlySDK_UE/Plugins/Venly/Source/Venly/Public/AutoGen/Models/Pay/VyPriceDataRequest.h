#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptProductDataRequest.h"
#include "Autogen/Optionals/VyOptLong.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyPriceDataRequest.generated.h"

/**
* Model [FVyPriceDataRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyPriceDataRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptProductDataRequest ProductData;
	/** Non-negative integer in cents representing the price of your product. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong UnitAmount;
	/** Three-letter ISO currency code, in uppercase. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Currency;

	virtual ~FVyPriceDataRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyPriceDataRequestRef]
*/
UCLASS()
class VENLY_API UVyPriceDataRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyPriceDataRequestRef* ToObject(const FVyPriceDataRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyPriceDataRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyPriceDataRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyPriceDataRequest Data{};
};
