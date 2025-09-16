#pragma once
#include "Models/VyCoreModels.h"
#include "VyWalletBalanceDto.generated.h"

/**
* Model [FVyWalletBalanceDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyWalletBalanceDto : public FVyDTO
{
	GENERATED_BODY()

	/** The public wallet address containing the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString WalletAddress;
	/** The NFT contract address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ContractAddress;
	/** The number of NFTs in the wallet */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int64 TokenBalance;
	/** The token ID */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int64 TokenId;

};

/**
* Class Reference [UVyWalletBalanceDtoRef]
*/
UCLASS()
class VENLY_API UVyWalletBalanceDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyWalletBalanceDtoRef* ToObject(const FVyWalletBalanceDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyWalletBalanceDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyWalletBalanceDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyWalletBalanceDto Data{};
};
