#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Token/VyErc20TokenDestinationDto.h"
#include "VyErc20TokenMintSummaryDto.generated.h"

/**
* Model [FVyErc20TokenMintSummaryDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc20TokenMintSummaryDto : public FVyDTO
{
	GENERATED_BODY()

	/** Unique identifier or Mint ID. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** Blockchain of the token mint */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The contract address. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ContractAddress;
	/** Timestamp when the transaction was created. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedOn;
	/** Current status of the transaction. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyStatus Status;
	/** The transaction hash. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc20TokenDestinationDto Destination;

};

/**
* Class Reference [UVyErc20TokenMintSummaryDtoRef]
*/
UCLASS()
class VENLY_API UVyErc20TokenMintSummaryDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc20TokenMintSummaryDtoRef* ToObject(const FVyErc20TokenMintSummaryDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc20TokenMintSummaryDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc20TokenMintSummaryDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc20TokenMintSummaryDto Data{};
};
