#pragma once
#include "Models/VyCoreModels.h"
#include "VyExchangePriceDto.generated.h"

/**
* Model [FVyExchangePriceDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExchangePriceDto : public FVyDTO
{
	GENERATED_BODY()

	/** Current USD exchange rate per unit of the native token */
	UPROPERTY(BlueprintReadWrite, Category="Venly") float UsdPrice;
	/** Total USD value of all native token holdings in this wallet */
	UPROPERTY(BlueprintReadWrite, Category="Venly") float UsdBalanceValue;

};

/**
* Class Reference [UVyExchangePriceDtoRef]
*/
UCLASS()
class VENLY_API UVyExchangePriceDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyExchangePriceDtoRef* ToObject(const FVyExchangePriceDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyExchangePriceDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyExchangePriceDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyExchangePriceDto Data{};
};
