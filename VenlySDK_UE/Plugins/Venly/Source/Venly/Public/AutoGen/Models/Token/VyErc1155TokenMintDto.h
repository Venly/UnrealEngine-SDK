#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Token/VyMintDestinationDto.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyErc1155TokenMintDto.generated.h"

/**
* Model [FVyErc1155TokenMintDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenMintDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Chain;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ContractAddress;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TokenTypeId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TokenId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedOn;
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyStatus Status;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyMintDestinationDto Destination;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyMetadataDto Metadata;

};

/**
* Class Reference [UVyErc1155TokenMintDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenMintDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenMintDtoRef* ToObject(const FVyErc1155TokenMintDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenMintDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenMintDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenMintDto Data{};
};
