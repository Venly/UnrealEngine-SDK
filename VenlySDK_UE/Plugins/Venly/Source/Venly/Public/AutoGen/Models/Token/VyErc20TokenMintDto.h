#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Token/VyErc20TokenDestinationDto.h"
#include "Autogen/Models/Token/VyErc20TokenContractDto.h"
#include "VyErc20TokenMintDto.generated.h"

/**
* Model [FVyErc20TokenMintDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc20TokenMintDto : public FVyDTO
{
	GENERATED_BODY()

	/** The mint UUID used to track the token mint request. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** The date-time the token mint was created. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedOn;
	/** The on-chain status of the token mint request. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyStatus Status;
	/** The transaction hash of the token mint. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc20TokenDestinationDto Destination;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc20TokenContractDto Contract;

};

/**
* Class Reference [UVyErc20TokenMintDtoRef]
*/
UCLASS()
class VENLY_API UVyErc20TokenMintDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc20TokenMintDtoRef* ToObject(const FVyErc20TokenMintDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc20TokenMintDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc20TokenMintDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc20TokenMintDto Data{};
};
