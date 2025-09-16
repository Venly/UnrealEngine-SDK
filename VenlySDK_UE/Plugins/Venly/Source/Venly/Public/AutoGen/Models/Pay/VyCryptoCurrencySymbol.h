#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyCryptoCurrencySymbol.generated.h"

/**
* Model [FVyCryptoCurrencySymbol]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCryptoCurrencySymbol : public FVyDTO
{
	GENERATED_BODY()

	/** The code/symbol of the cryptocurrency you want the user to buy/sell. Can be obtained from response of the [**Get supported fiat and crypto currencies endpoint**](https://docs.venly.io/docs/on-ramp-off-ramp-supported-fiat-crypto-currencies). */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Symbol;

};

/**
* Class Reference [UVyCryptoCurrencySymbolRef]
*/
UCLASS()
class VENLY_API UVyCryptoCurrencySymbolRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCryptoCurrencySymbolRef* ToObject(const FVyCryptoCurrencySymbol& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCryptoCurrencySymbolRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCryptoCurrencySymbol& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCryptoCurrencySymbol Data{};
};
