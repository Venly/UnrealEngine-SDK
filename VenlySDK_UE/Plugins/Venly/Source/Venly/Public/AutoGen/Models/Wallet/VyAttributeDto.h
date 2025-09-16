#pragma once
#include "Models/VyCoreModels.h"
#include "VyAttributeDto.generated.h"

/**
* Model [FVyAttributeDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyAttributeDto : public FVyDTO
{
	GENERATED_BODY()

	/** The type of attribute */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	/** Name of the attribute */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	/** Value of the attribute */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Value;
	/** The type of display on an NFT marketplace for the attribute */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString DisplayType;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TraitCount;
	/** The maximum possible value for the attribute */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int MaxValue;

};

/**
* Class Reference [UVyAttributeDtoRef]
*/
UCLASS()
class VENLY_API UVyAttributeDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyAttributeDtoRef* ToObject(const FVyAttributeDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyAttributeDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyAttributeDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyAttributeDto Data{};
};
