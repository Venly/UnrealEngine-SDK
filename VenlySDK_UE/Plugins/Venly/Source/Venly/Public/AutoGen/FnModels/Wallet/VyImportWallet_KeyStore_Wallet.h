#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyWalletDto.h"
#include "VyImportWallet_KeyStore_Wallet.generated.h"

/**
* Request Parameters [FVyImportWallet_KeyStoreRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyImportWallet_KeyStoreRequest : public FVyDTO
{
	GENERATED_BODY()

	/** JSON keystore file content (encrypted wallet data) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Keystore;
	/** Password used to decrypt the keystore file */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Password;

};

/**
* Class Reference [UVyImportWallet_KeyStoreRequestRef]
*/
UCLASS()
class VENLY_API UVyImportWallet_KeyStoreRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyImportWallet_KeyStoreRequestRef* ToObject(const FVyImportWallet_KeyStoreRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyImportWallet_KeyStoreRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyImportWallet_KeyStoreRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyImportWallet_KeyStoreRequest Data{};
};

/**
* Response Parameters [FVyImportWallet_KeyStoreResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyImportWallet_KeyStoreResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletDto Result;
};

/**
* OnComplete Delegate [FVyOnImportWallet_KeyStoreCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnImportWallet_KeyStoreCompleteBP, FVyImportWallet_KeyStoreResponse, Result);
