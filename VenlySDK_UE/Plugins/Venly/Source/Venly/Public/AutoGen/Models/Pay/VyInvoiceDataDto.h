#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "VyInvoiceDataDto.generated.h"

/**
* Model [FVyInvoiceDataDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyInvoiceDataDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken AccountTaxIds;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken CustomFields;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Description;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Footer;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Metadata;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken RenderingOptions;

	virtual ~FVyInvoiceDataDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyInvoiceDataDtoRef]
*/
UCLASS()
class VENLY_API UVyInvoiceDataDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyInvoiceDataDtoRef* ToObject(const FVyInvoiceDataDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyInvoiceDataDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyInvoiceDataDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyInvoiceDataDto Data{};
};
