#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyWalletDto.h"
#include "VyImportWallet_PrivateKey_Wallet.generated.h"

/**
* Request Parameters [FVyImportWallet_PrivateKeyRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyImportWallet_PrivateKeyRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Raw private key */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString PrivateKey;

};

/**
* Class Reference [UVyImportWallet_PrivateKeyRequestRef]
*/
UCLASS()
class VENLY_API UVyImportWallet_PrivateKeyRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyImportWallet_PrivateKeyRequestRef* ToObject(const FVyImportWallet_PrivateKeyRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyImportWallet_PrivateKeyRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyImportWallet_PrivateKeyRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyImportWallet_PrivateKeyRequest Data{};
};

/**
* Response Parameters [FVyImportWallet_PrivateKeyResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyImportWallet_PrivateKeyResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletDto Result;
};

/**
* OnComplete Delegate [FVyOnImportWallet_PrivateKeyCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnImportWallet_PrivateKeyCompleteBP, FVyImportWallet_PrivateKeyResponse, Result);
