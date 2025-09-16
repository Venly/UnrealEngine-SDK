#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Shared/VyTypeValueDto.h"
#include "VyMetadataContractDto.generated.h"

/**
* Model [FVyMetadataContractDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMetadataContractDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Image;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImageUrl;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Description;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ExternalLink;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ExternalUrl;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyTypeValueDto> Media;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;

};

/**
* Class Reference [UVyMetadataContractDtoRef]
*/
UCLASS()
class VENLY_API UVyMetadataContractDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMetadataContractDtoRef* ToObject(const FVyMetadataContractDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMetadataContractDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMetadataContractDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMetadataContractDto Data{};
};
