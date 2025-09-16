#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyInvoiceDataDto.h"
#include "VyInvoiceCreationDto.generated.h"

/**
* Model [FVyInvoiceCreationDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyInvoiceCreationDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Enabled;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyInvoiceDataDto InvoiceData;

	virtual ~FVyInvoiceCreationDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyInvoiceCreationDtoRef]
*/
UCLASS()
class VENLY_API UVyInvoiceCreationDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyInvoiceCreationDtoRef* ToObject(const FVyInvoiceCreationDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyInvoiceCreationDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyInvoiceCreationDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyInvoiceCreationDto Data{};
};
