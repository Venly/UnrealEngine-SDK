#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Token/VyErc1155ContractMediaDto.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Token/VyStorageDto.h"
#include "Autogen/Models/Token/VyErc1155ContractRoyaltiesDto.h"
#include "VyDeployedErc1155ContractDto.generated.h"

/**
* Model [FVyDeployedErc1155ContractDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyDeployedErc1155ContractDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Description;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ExternalUrl;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Image;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyErc1155ContractMediaDto> Media;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyStatus Status;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Owner;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyStorageDto Storage;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ContractUri;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc1155ContractRoyaltiesDto Royalties;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ExternalLink;

	virtual ~FVyDeployedErc1155ContractDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyDeployedErc1155ContractDtoRef]
*/
UCLASS()
class VENLY_API UVyDeployedErc1155ContractDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyDeployedErc1155ContractDtoRef* ToObject(const FVyDeployedErc1155ContractDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyDeployedErc1155ContractDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyDeployedErc1155ContractDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyDeployedErc1155ContractDto Data{};
};
