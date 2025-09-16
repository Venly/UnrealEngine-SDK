#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyWalletDto.h"
#include "VyImportWallet_Wif_Wallet.generated.h"

/**
* Request Parameters [FVyImportWallet_WifRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyImportWallet_WifRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Wallet Import Format string (base58-encoded private key) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Wif;
	/** Optional passphrase for WIF decryption (required for passphrase-protected WIF) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Passphrase;

};

/**
* Class Reference [UVyImportWallet_WifRequestRef]
*/
UCLASS()
class VENLY_API UVyImportWallet_WifRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyImportWallet_WifRequestRef* ToObject(const FVyImportWallet_WifRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyImportWallet_WifRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyImportWallet_WifRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyImportWallet_WifRequest Data{};
};

/**
* Response Parameters [FVyImportWallet_WifResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyImportWallet_WifResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletDto Result;
};

/**
* OnComplete Delegate [FVyOnImportWallet_WifCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnImportWallet_WifCompleteBP, FVyImportWallet_WifResponse, Result);
