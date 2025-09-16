#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Token/VyErc1155ContractRoyaltiesDto.h"
#include "Autogen/Models/Token/VyErc1155ContractMetadataDto.h"
#include "VyErc1155ContractDto.generated.h"

/**
* Model [FVyErc1155ContractDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155ContractDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ContractUri;
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyStatus OnChainStatus;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Owner;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc1155ContractRoyaltiesDto Royalties;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc1155ContractMetadataDto Metadata;

};

/**
* Class Reference [UVyErc1155ContractDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155ContractDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155ContractDtoRef* ToObject(const FVyErc1155ContractDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155ContractDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155ContractDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155ContractDto Data{};
};
