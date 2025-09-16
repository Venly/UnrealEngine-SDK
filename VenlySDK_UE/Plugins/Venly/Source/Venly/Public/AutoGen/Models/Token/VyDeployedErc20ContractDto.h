#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/VyEnums_generated.h"
#include "VyDeployedErc20ContractDto.generated.h"

/**
* Model [FVyDeployedErc20ContractDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyDeployedErc20ContractDto : public FVyDTO
{
	GENERATED_BODY()

	/** The deploment UUID of the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** The blockchain of the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The token contract address. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	/** The token contract name. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	/** The token contract symbol. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	/** The maximum number of tokens allowed to be minted. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int MaxSupply;
	/** Indication if the token contract is burnable or not. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Burnable;
	/** The owner wallet address that has admin right on the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Owner;
	/** The transaction hash of the token contract deployment. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	/** The current status of the token contract deployment. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyStatus Status;

};

/**
* Class Reference [UVyDeployedErc20ContractDtoRef]
*/
UCLASS()
class VENLY_API UVyDeployedErc20ContractDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyDeployedErc20ContractDtoRef* ToObject(const FVyDeployedErc20ContractDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyDeployedErc20ContractDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyDeployedErc20ContractDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyDeployedErc20ContractDto Data{};
};
