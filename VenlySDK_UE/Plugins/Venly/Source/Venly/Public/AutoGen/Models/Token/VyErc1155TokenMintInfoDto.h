#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Token/VyMintDestinationDto.h"
#include "VyErc1155TokenMintInfoDto.generated.h"

/**
* Model [FVyErc1155TokenMintInfoDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenMintInfoDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TokenId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedOn;
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyStatus Status;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyMintDestinationDto Destination;

};

/**
* Class Reference [UVyErc1155TokenMintInfoDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenMintInfoDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenMintInfoDtoRef* ToObject(const FVyErc1155TokenMintInfoDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenMintInfoDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenMintInfoDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenMintInfoDto Data{};
};
