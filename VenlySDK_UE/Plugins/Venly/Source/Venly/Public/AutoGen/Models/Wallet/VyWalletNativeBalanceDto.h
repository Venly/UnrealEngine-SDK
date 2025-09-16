#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyExchangePriceDto.h"
#include "VyWalletNativeBalanceDto.generated.h"

/**
* Model [FVyWalletNativeBalanceDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyWalletNativeBalanceDto : public FVyDTO
{
	GENERATED_BODY()

	/** Indicates whether the balance information was successfully retrieved from the blockchain */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Available;
	/** Blockchain network on which this wallet operates */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** Human-readable balance of the native token in decimal format */
	UPROPERTY(BlueprintReadWrite, Category="Venly") float Balance;
	/** Human-readable balance of the gas token used for transaction fees (identical to balance when native token is used for gas) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") float GasBalance;
	/** Ticker symbol of the native token (e.g., ETH, BTC, MATIC) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	/** Ticker symbol of the token used for paying transaction fees */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString GasSymbol;
	/** Unformatted balance of the native token in the smallest unit (wei, satoshi, etc.) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString RawBalance;
	/** Unformatted balance of the gas token in the smallest unit */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString RawGasBalance;
	/** Number of decimal places used by the native token for precision (e.g., 18 for ETH, 8 for BTC) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Decimals;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyExchangePriceDto Exchange;

	virtual ~FVyWalletNativeBalanceDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyWalletNativeBalanceDtoRef]
*/
UCLASS()
class VENLY_API UVyWalletNativeBalanceDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyWalletNativeBalanceDtoRef* ToObject(const FVyWalletNativeBalanceDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyWalletNativeBalanceDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyWalletNativeBalanceDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyWalletNativeBalanceDto Data{};
};
