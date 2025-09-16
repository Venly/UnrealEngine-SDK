#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenTypeMintInfoDto.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyErc1155TokenTypeCreationDto.generated.h"

/**
* Model [FVyErc1155TokenTypeCreationDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenTypeCreationDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Status;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TokenTypeId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyErc1155TokenTypeMintInfoDto> Mints;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyMetadataDto Metadata;

};

/**
* Class Reference [UVyErc1155TokenTypeCreationDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenTypeCreationDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenTypeCreationDtoRef* ToObject(const FVyErc1155TokenTypeCreationDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenTypeCreationDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenTypeCreationDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenTypeCreationDto Data{};
};
