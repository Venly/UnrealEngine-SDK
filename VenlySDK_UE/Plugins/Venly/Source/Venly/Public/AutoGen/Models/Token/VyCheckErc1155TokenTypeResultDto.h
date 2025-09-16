#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenTypeMintInfoDto.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyCheckErc1155TokenTypeResultDto.generated.h"

/**
* Model [FVyCheckErc1155TokenTypeResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCheckErc1155TokenTypeResultDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Status;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TokenTypeId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyErc1155TokenTypeMintInfoDto> Mints;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyMetadataDto Metadata;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Fungible;

};

/**
* Class Reference [UVyCheckErc1155TokenTypeResultDtoRef]
*/
UCLASS()
class VENLY_API UVyCheckErc1155TokenTypeResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCheckErc1155TokenTypeResultDtoRef* ToObject(const FVyCheckErc1155TokenTypeResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCheckErc1155TokenTypeResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCheckErc1155TokenTypeResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCheckErc1155TokenTypeResultDto Data{};
};
