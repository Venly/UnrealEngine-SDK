#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/VyEnums_generated.h"
#include "VyTransactionStatusDto.generated.h"

/**
* Model [FVyTransactionStatusDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyTransactionStatusDto : public FVyDTO
{
	GENERATED_BODY()

	/** The transaction hash */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Hash;
	/** The current status of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyTransactionState Status;
	/** Refers to the number of blocks that have been added to the blockchain */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Confirmations;
	/** A unique identifier for a block within a blockchain */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString BlockHash;
	/** Refers to the unique identifier assigned to each block in a blockchain */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int BlockNumber;
	/** Indicates if the transaction was completed. Refers to the irreversibility of a confirmed transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool HasReachedFinality;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The input data of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Input;

};

/**
* Class Reference [UVyTransactionStatusDtoRef]
*/
UCLASS()
class VENLY_API UVyTransactionStatusDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyTransactionStatusDtoRef* ToObject(const FVyTransactionStatusDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyTransactionStatusDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyTransactionStatusDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyTransactionStatusDto Data{};
};
