#pragma once
#include "Models/VyCoreModels.h"
#include "VyAutomaticTaxDto.generated.h"

/**
* Model [FVyAutomaticTaxDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyAutomaticTaxDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Enabled;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Status;

};

/**
* Class Reference [UVyAutomaticTaxDtoRef]
*/
UCLASS()
class VENLY_API UVyAutomaticTaxDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyAutomaticTaxDtoRef* ToObject(const FVyAutomaticTaxDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyAutomaticTaxDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyAutomaticTaxDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyAutomaticTaxDto Data{};
};
