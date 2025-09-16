#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "VyLineItemPriceDto.generated.h"

/**
* Model [FVyLineItemPriceDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyLineItemPriceDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Object;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Active;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString BillingScheme;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Created;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Currency;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken CustomUnitAmount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Livemode;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString LookupKey;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Metadata;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Nickname;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Product;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Recurring;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TaxBehavior;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TiersMode;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken TransformQuantity;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int UnitAmount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString UnitAmountDecimal;

	virtual ~FVyLineItemPriceDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyLineItemPriceDtoRef]
*/
UCLASS()
class VENLY_API UVyLineItemPriceDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyLineItemPriceDtoRef* ToObject(const FVyLineItemPriceDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyLineItemPriceDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyLineItemPriceDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyLineItemPriceDto Data{};
};
