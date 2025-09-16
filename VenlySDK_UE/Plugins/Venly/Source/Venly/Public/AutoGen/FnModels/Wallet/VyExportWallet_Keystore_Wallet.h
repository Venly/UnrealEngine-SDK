#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyExportWalletResultDto.h"
#include "VyExportWallet_Keystore_Wallet.generated.h"

/**
* Request Parameters [FVyExportWallet_KeystoreRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExportWallet_KeystoreRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Password to encrypt the keystore file for secure storage */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Password;
	/** Format type for the exported wallet credentials */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("KEYSTORE")};

};

/**
* Class Reference [UVyExportWallet_KeystoreRequestRef]
*/
UCLASS()
class VENLY_API UVyExportWallet_KeystoreRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyExportWallet_KeystoreRequestRef* ToObject(const FVyExportWallet_KeystoreRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyExportWallet_KeystoreRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyExportWallet_KeystoreRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyExportWallet_KeystoreRequest Data{};
};

/**
* Response Parameters [FVyExportWallet_KeystoreResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExportWallet_KeystoreResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyExportWalletResultDto Result;
};

/**
* OnComplete Delegate [FVyOnExportWallet_KeystoreCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnExportWallet_KeystoreCompleteBP, FVyExportWallet_KeystoreResponse, Result);
