#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/VyEnums_generated.h"
#include "VyErc20TokenContractDto.generated.h"

/**
* Model [FVyErc20TokenContractDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc20TokenContractDto : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The token contract address. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	/** The token contract name. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	/** The token contract symbol. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	/** The maximum number of token allowed to be minted under the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int MaxSupply;
	/** Indication if the token contract is set to burnable or not. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Burnable;
	/** The owner wallet address that has admin rights on the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Owner;
	/** The current on-chain status of the deployed token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyOnChainState OnChainStatus;

};

/**
* Class Reference [UVyErc20TokenContractDtoRef]
*/
UCLASS()
class VENLY_API UVyErc20TokenContractDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc20TokenContractDtoRef* ToObject(const FVyErc20TokenContractDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc20TokenContractDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc20TokenContractDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc20TokenContractDto Data{};
};
