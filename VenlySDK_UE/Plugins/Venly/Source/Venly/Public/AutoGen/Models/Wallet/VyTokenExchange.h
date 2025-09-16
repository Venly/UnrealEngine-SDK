#pragma once
#include "Models/VyCoreModels.h"
#include "VyTokenExchange.generated.h"

/**
* Model [FVyTokenExchange]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyTokenExchange : public FVyDTO
{
	GENERATED_BODY()

	/** The price in USD for one token */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int64 UsdPrice;
	/** The total price of all tokens in USD */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int64 UsdBalanceValue;

};

/**
* Class Reference [UVyTokenExchangeRef]
*/
UCLASS()
class VENLY_API UVyTokenExchangeRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyTokenExchangeRef* ToObject(const FVyTokenExchange& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyTokenExchangeRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyTokenExchange& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyTokenExchange Data{};
};
