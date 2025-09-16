#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyWalletDto.h"
#include "VyImportWallet_Migration_Wallet.generated.h"

/**
* Request Parameters [FVyImportWallet_MigrationRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyImportWallet_MigrationRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Unique identifier of the existing wallet to migrate */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString WalletId;
	/** Target blockchain network for migration */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyMigrationTargetType To;

};

/**
* Class Reference [UVyImportWallet_MigrationRequestRef]
*/
UCLASS()
class VENLY_API UVyImportWallet_MigrationRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyImportWallet_MigrationRequestRef* ToObject(const FVyImportWallet_MigrationRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyImportWallet_MigrationRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyImportWallet_MigrationRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyImportWallet_MigrationRequest Data{};
};

/**
* Response Parameters [FVyImportWallet_MigrationResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyImportWallet_MigrationResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletDto Result;
};

/**
* OnComplete Delegate [FVyOnImportWallet_MigrationCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnImportWallet_MigrationCompleteBP, FVyImportWallet_MigrationResponse, Result);
