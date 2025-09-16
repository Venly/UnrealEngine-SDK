#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyExportWalletResultDto.h"
#include "VyExportWallet_PrivateKey_Wallet.generated.h"

/**
* Request Parameters [FVyExportWallet_PrivateKeyRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExportWallet_PrivateKeyRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Format type for the exported wallet credentials */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("PRIVATE_KEY")};

};

/**
* Class Reference [UVyExportWallet_PrivateKeyRequestRef]
*/
UCLASS()
class VENLY_API UVyExportWallet_PrivateKeyRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyExportWallet_PrivateKeyRequestRef* ToObject(const FVyExportWallet_PrivateKeyRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyExportWallet_PrivateKeyRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyExportWallet_PrivateKeyRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyExportWallet_PrivateKeyRequest Data{};
};

/**
* Response Parameters [FVyExportWallet_PrivateKeyResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExportWallet_PrivateKeyResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyExportWalletResultDto Result;
};

/**
* OnComplete Delegate [FVyOnExportWallet_PrivateKeyCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnExportWallet_PrivateKeyCompleteBP, FVyExportWallet_PrivateKeyResponse, Result);
