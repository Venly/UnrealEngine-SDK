#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "VyCustomTextDto.generated.h"

/**
* Model [FVyCustomTextDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCustomTextDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken AfterSubmit;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken ShippingAddress;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Submit;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken TermsOfServiceAcceptance;

	virtual ~FVyCustomTextDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCustomTextDtoRef]
*/
UCLASS()
class VENLY_API UVyCustomTextDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCustomTextDtoRef* ToObject(const FVyCustomTextDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCustomTextDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCustomTextDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCustomTextDto Data{};
};
