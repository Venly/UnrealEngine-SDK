#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenTypeSupplyDto.h"
#include "Autogen/Models/Token/VyStorageDto.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyErc1155TokenTypeDto.generated.h"

/**
* Model [FVyErc1155TokenTypeDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenTypeDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Chain;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ContractAddress;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TokenTypeId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString OnChainStatus;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Burnable;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc1155TokenTypeSupplyDto Supply;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyStorageDto Storage;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyMetadataDto Metadata;

};

/**
* Class Reference [UVyErc1155TokenTypeDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenTypeDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenTypeDtoRef* ToObject(const FVyErc1155TokenTypeDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenTypeDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenTypeDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenTypeDto Data{};
};
