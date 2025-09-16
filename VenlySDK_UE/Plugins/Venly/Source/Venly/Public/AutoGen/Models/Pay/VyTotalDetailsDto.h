#pragma once
#include "Models/VyCoreModels.h"
#include "VyTotalDetailsDto.generated.h"

/**
* Model [FVyTotalDetailsDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyTotalDetailsDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") int AmountDiscount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int AmountShipping;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int AmountTax;

	virtual ~FVyTotalDetailsDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyTotalDetailsDtoRef]
*/
UCLASS()
class VENLY_API UVyTotalDetailsDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyTotalDetailsDtoRef* ToObject(const FVyTotalDetailsDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyTotalDetailsDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyTotalDetailsDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyTotalDetailsDto Data{};
};
