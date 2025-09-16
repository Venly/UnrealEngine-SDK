#pragma once
#include "Models/VyCoreModels.h"
#include "VyBlockchainInfoDto.generated.h"

/**
* Model [FVyBlockchainInfoDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBlockchainInfoDto : public FVyDTO
{
	GENERATED_BODY()

	/** The current block number (_Keep in mind that the information is dynamic, and the block number will continue to increase as new blocks are added to the blockchain._) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int BlockNumber;
	/** The number of confirmations required for a transaction to be considered secure or finalized */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int RequiredConfirmations;
	/** Chain ID (_Chain Identifier_) is a unique identifier assigned to each specific blockchain network */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int ChainId;

};

/**
* Class Reference [UVyBlockchainInfoDtoRef]
*/
UCLASS()
class VENLY_API UVyBlockchainInfoDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBlockchainInfoDtoRef* ToObject(const FVyBlockchainInfoDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBlockchainInfoDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBlockchainInfoDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBlockchainInfoDto Data{};
};
