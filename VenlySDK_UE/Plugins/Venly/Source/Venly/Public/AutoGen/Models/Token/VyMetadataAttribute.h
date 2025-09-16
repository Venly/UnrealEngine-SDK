#pragma once
#include "Models/VyCoreModels.h"
#include "VyMetadataAttribute.generated.h"

/**
* Model [FVyMetadataAttribute]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMetadataAttribute : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Value;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString MaxValue;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString DisplayType;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TraitType;

};

/**
* Class Reference [UVyMetadataAttributeRef]
*/
UCLASS()
class VENLY_API UVyMetadataAttributeRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMetadataAttributeRef* ToObject(const FVyMetadataAttribute& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMetadataAttributeRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMetadataAttribute& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMetadataAttribute Data{};
};
