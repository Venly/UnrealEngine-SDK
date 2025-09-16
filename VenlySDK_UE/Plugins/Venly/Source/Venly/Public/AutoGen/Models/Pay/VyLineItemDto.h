#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyLineItemPriceDto.h"
#include "VyLineItemDto.generated.h"

/**
* Model [FVyLineItemDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyLineItemDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Object;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int AmountDiscount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int AmountSubtotal;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int AmountTax;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int AmountTotal;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Currency;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Description;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyLineItemPriceDto Price;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Quantity;

	virtual ~FVyLineItemDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyLineItemDtoRef]
*/
UCLASS()
class VENLY_API UVyLineItemDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyLineItemDtoRef* ToObject(const FVyLineItemDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyLineItemDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyLineItemDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyLineItemDto Data{};
};
