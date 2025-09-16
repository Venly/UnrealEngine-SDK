#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyCryptoCurrency.generated.h"

/**
* Model [FVyCryptoCurrency]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCryptoCurrency : public FVyDTO
{
	GENERATED_BODY()

	/** The crypto network such as `bitcoin` or `ethereum` that you would allow your customers to buy/sell. Can be obtained from response of the [**Get supported fiat and crypto currencies endpoint**](https://docs.venly.io/docs/on-ramp-off-ramp-supported-fiat-crypto-currencies). */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Network;
	/** The code/symbol of the cryptocurrency you want the user to buy/sell. Can be obtained from response of the [**Get supported fiat and crypto currencies endpoint**](https://docs.venly.io/docs/on-ramp-off-ramp-supported-fiat-crypto-currencies). */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Symbol;

};

/**
* Class Reference [UVyCryptoCurrencyRef]
*/
UCLASS()
class VENLY_API UVyCryptoCurrencyRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCryptoCurrencyRef* ToObject(const FVyCryptoCurrency& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCryptoCurrencyRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCryptoCurrency& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCryptoCurrency Data{};
};
