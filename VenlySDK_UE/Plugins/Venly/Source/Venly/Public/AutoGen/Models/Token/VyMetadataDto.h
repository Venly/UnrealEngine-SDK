#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Shared/VyTypeValueDto.h"
#include "Autogen/Models/Token/VyMetadataAttribute.h"
#include "Autogen/Models/Token/VyMetadataContractDto.h"
#include "VyMetadataDto.generated.h"

/**
* Model [FVyMetadataDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMetadataDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Description;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Image;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImagePreview;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImageThumbnail;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString BackgroundColor;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString AnimationUrl;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ExternalUrl;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString YoutubeUrl;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyTypeValueDto> AnimationUrls;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyMetadataAttribute> Attributes;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyMetadataContractDto Contract;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Fungible;

};

/**
* Class Reference [UVyMetadataDtoRef]
*/
UCLASS()
class VENLY_API UVyMetadataDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMetadataDtoRef* ToObject(const FVyMetadataDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMetadataDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMetadataDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMetadataDto Data{};
};
