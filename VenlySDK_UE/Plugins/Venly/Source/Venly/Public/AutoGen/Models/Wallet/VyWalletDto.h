#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyWalletNativeBalanceDto.h"
#include "VyWalletDto.generated.h"

/**
* Model [FVyWalletDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyWalletDto : public FVyDTO
{
	GENERATED_BODY()

	/** Unique identifier for the wallet */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** Public blockchain address for receiving transactions */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	/** Classification of wallet functionality and access method */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString WalletType{TEXT("API_WALLET")};
	/** Blockchain network on which this wallet operates */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** ISO 8601 timestamp when the wallet was created */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedAt;
	/** Indicates whether the wallet has been archived and is no longer active */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Archived;
	/** Optional user-defined description or label for the wallet */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Description;
	/** Indicates if this is the user's primary wallet for this blockchain */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Primary;
	/** Indicates whether the wallet uses a custom PIN instead of the user's default PIN */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool HasCustomPin;
	/** Optional custom identifier for external system integration */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Identifier;
	/** Unique identifier of the user who owns this wallet */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString UserId;
	/** Indicates whether this is a custodial wallet (keys managed by service) or non-custodial (user-controlled keys) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Custodial;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyWalletNativeBalanceDto Balance;

	virtual ~FVyWalletDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyWalletDtoRef]
*/
UCLASS()
class VENLY_API UVyWalletDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyWalletDtoRef* ToObject(const FVyWalletDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyWalletDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyWalletDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyWalletDto Data{};
};
