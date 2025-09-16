#pragma once

#include "CoreMinimal.h"
#include "Subsystems/EngineSubsystem.h"
#include "Models/VyCoreModels.h"
#include "Autogen/FnModels/Wallet/VyCheckHealthWalletApi_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetUsers_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateUser_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetUser_Wallet.h"
#include "Autogen/FnModels/Wallet/VyUpdateUserReference_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateSigningMethod_Pin_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateSigningMethod_EmergencyCode_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateSigningMethod_Biometric_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateSigningMethod_Password_Wallet.h"
#include "Autogen/FnModels/Wallet/VyUpdateSigningMethod_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetWallet_Wallet.h"
#include "Autogen/FnModels/Wallet/VyUpdateWallet_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetWallets_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateWallet_Wallet.h"
#include "Autogen/FnModels/Wallet/VyExportWallet_Keystore_Wallet.h"
#include "Autogen/FnModels/Wallet/VyExportWallet_PrivateKey_Wallet.h"
#include "Autogen/FnModels/Wallet/VyImportWallet_KeyStore_Wallet.h"
#include "Autogen/FnModels/Wallet/VyImportWallet_PrivateKey_Wallet.h"
#include "Autogen/FnModels/Wallet/VyImportWallet_Wif_Wallet.h"
#include "Autogen/FnModels/Wallet/VyImportWallet_Migration_Wallet.h"
#include "Autogen/FnModels/Wallet/VyValidateWallet_Wallet.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/FnModels/Wallet/VyGetWalletEvents_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetNativeBalanceByWalletId_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetErc20TokensByWalletId_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetErc20TokenByWalletId_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetTokenAssociationsForHedera_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetNativeBalanceByWalletAddress_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetErc20TokensByWalletAddress_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetErc20TokenByWalletAddress_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetTransactions_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_ContractExecution_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_GasTransfer_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_MultiTransfer_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_NftTransfer_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_TokenTransfer_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_Transfer_Wallet.h"
#include "Autogen/FnModels/Wallet/VyConfirmTransaction_Wallet.h"
#include "Autogen/FnModels/Wallet/VyExecuteTransactionByUuid_Wallet.h"
#include "Autogen/FnModels/Wallet/VyExecuteTransaction_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetTransactionStatus_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetGasPrice_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetSignatureInfo_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCreateSignature_Wallet.h"
#include "Autogen/FnModels/Wallet/VyConfirmSignature_Wallet.h"
#include "Autogen/FnModels/Wallet/VySignSignatureById_HexSignature_Wallet.h"
#include "Autogen/FnModels/Wallet/VySignSignatureById_RawSignature_Wallet.h"
#include "Autogen/FnModels/Wallet/VySignSignatureById_SubmittedAndSignedTransactionSignature_Wallet.h"
#include "Autogen/FnModels/Wallet/VySignSignatureById_TransactionSignature_Wallet.h"
#include "Autogen/FnModels/Wallet/VyBuildSignatureRequest_Eip712_Wallet.h"
#include "Autogen/FnModels/Wallet/VyBuildSignatureRequest_Message_Wallet.h"
#include "Autogen/FnModels/Wallet/VyVerifySignature_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetSignatureInfoById_Wallet.h"
#include "Autogen/FnModels/Wallet/VyResubmitTransaction_Wallet.h"
#include "Autogen/FnModels/Wallet/VyCancelTransaction_Wallet.h"
#include "Autogen/FnModels/Wallet/VyReadContract_Wallet.h"
#include "Autogen/FnModels/Wallet/VyEncodeContract_Wallet.h"
#include "Autogen/FnModels/Wallet/VyDecodeContract_Wallet.h"
#include "Autogen/FnModels/Wallet/VyLinkWalletToUser_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetNftsByWalletId_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetNftBalances_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetNftsByWalletAddress_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetNftContract_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetNft_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetWalletsContainingTokenIdFrom_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetTokenAllowancesForHedera_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetWalletsContainingTokensFrom_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetBlockchainInfo_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetSupportedWalletChains_Wallet.h"
#include "Autogen/FnModels/Wallet/VyGetPublicKey_Wallet.h"
#include "VyWalletAPI_BP.generated.h"

class UVyCore;
UCLASS(NotBlueprintType)
class VENLY_API UVyWalletAPI_BP : public UEngineSubsystem
{
	GENERATED_BODY()

	virtual void Initialize(FSubsystemCollectionBase& Collection) override;

	public:

	UFUNCTION(BlueprintPure, BlueprintInternalUseOnly, Category="Venly|Wallet")
	static UVyWalletAPI_BP* Get() { return GEngine->GetEngineSubsystem<UVyWalletAPI_BP>(); }

/**
* This endpoint is used to check the current health of the **Wallet-API**. It returns the API health status as either **UP** or **DOWN**.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CheckHealthWalletApi(const FVyOnCheckHealthWalletApiCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves all your users and their information.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetUsers(const FVyQuery_GetUsers& Query, const FVyOnGetUsersCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates a new user account along with their primary signing method. Users are 
* unique entities that can own and manage multiple wallets.
* 
* **Signing Method Requirements:**
* - The first signing method must be a six-digit PIN
* - This PIN serves as the primary authentication method for wallet access
* - Signing methods are required to authorize transactions and access wallet functions
* 
* **User-Wallet Relationship:**
* - Each user can be associated with multiple wallets
* - The signing method applies to all wallets owned by the user
* - Users maintain a single identity across all their associated wallets
* 
* This endpoint combines user creation and security setup in a single operation
* 
* @param Params - parameters for this operation (FVyCreateUserRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateUser(const FVyCreateUserRequest& Params, const FVyOnCreateUserCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves detailed information for a specific user by their `UUID`.
* @param UserId - This is the user `ID` whose details you want to fetch.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetUser(FString UserId, const FVyOnGetUserCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Updates the reference identifier for a specific user based on the user `UUID`.
* The reference is a custom identifier that can be used to link users to external systems.
* 
* @param UserId - The user `UUID` whose **reference** you want to update.
* @param Params - parameters for this operation (FVyUpdateUserReferenceRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void UpdateUserReference(FString UserId, const FVyUpdateUserReferenceRequest& Params, const FVyOnUpdateUserReferenceCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint deletes a user. All the linked wallets to the user will be inaccessible once the user has been deleted.
* @param UserId - This is the `UUID` of the user you want to delete.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void DeleteUser(FString UserId, const FVyUserAuth& SigningMethod, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint allows you to create a signing method for a user, whether it's their first or an additional one. The first signing method must always be a six-digit `PIN`, and does not require the `Signing-Method` to be passed in the header. For creating subsequent signing methods like `BIOMETRIC`/`EMERGENCY_CODE`/`PASSWORD`, include an existing valid `Signing-Method` in the request header.
* @param UserId - This is the `UUID` of user whose **signing method** you want to create.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateSigningMethod_PinRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateSigningMethod_Pin(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_PinRequest& Params, const FVyOnCreateSigningMethod_PinCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint allows you to create a signing method for a user, whether it's their first or an additional one. The first signing method must always be a six-digit `PIN`, and does not require the `Signing-Method` to be passed in the header. For creating subsequent signing methods like `BIOMETRIC`/`EMERGENCY_CODE`/`PASSWORD`, include an existing valid `Signing-Method` in the request header.
* @param UserId - This is the `UUID` of user whose **signing method** you want to create.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateSigningMethod_EmergencyCodeRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateSigningMethod_EmergencyCode(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_EmergencyCodeRequest& Params, const FVyOnCreateSigningMethod_EmergencyCodeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint allows you to create a signing method for a user, whether it's their first or an additional one. The first signing method must always be a six-digit `PIN`, and does not require the `Signing-Method` to be passed in the header. For creating subsequent signing methods like `BIOMETRIC`/`EMERGENCY_CODE`/`PASSWORD`, include an existing valid `Signing-Method` in the request header.
* @param UserId - This is the `UUID` of user whose **signing method** you want to create.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateSigningMethod_BiometricRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateSigningMethod_Biometric(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_BiometricRequest& Params, const FVyOnCreateSigningMethod_BiometricCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint allows you to create a signing method for a user, whether it's their first or an additional one. The first signing method must always be a six-digit `PIN`, and does not require the `Signing-Method` to be passed in the header. For creating subsequent signing methods like `BIOMETRIC`/`EMERGENCY_CODE`/`PASSWORD`, include an existing valid `Signing-Method` in the request header.
* @param UserId - This is the `UUID` of user whose **signing method** you want to create.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateSigningMethod_PasswordRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateSigningMethod_Password(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_PasswordRequest& Params, const FVyOnCreateSigningMethod_PasswordCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to update a user's signing method. This can be done, in case the user forgets their PIN. In order to update a signing method, another valid signign method has to be passed in the header.
* @param UserId - This is the `UUID` of the user whos signing method you want to update.
* @param SigningMethodId - This is the `UUID` of signing method you want to update.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyUpdateSigningMethodRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void UpdateSigningMethod(FString UserId, FString SigningMethodId, const FVyUserAuth& SigningMethod, const FVyUpdateSigningMethodRequest& Params, const FVyOnUpdateSigningMethodCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to delete a user's signing method.
* @param UserId - This is the `UUID` of the user whos signing method you want to delete.
* @param SigningMethodId - This is the `UUID` of signing method you want to delete.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void DeleteSigningMethod(FString UserId, FString SigningMethodId, const FVyUserAuth& SigningMethod, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint gets a wallet by id.
* @param Id - This is the ID of the wallet who's details you want to get.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetWallet(FString Id, const FVyQuery_GetWallet& Query, const FVyOnGetWalletCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Updates modifiable metadata properties of an existing wallet. This endpoint 
* allows you to modify the wallet's description, set primary status, archive/unarchive 
* the wallet, or update the custom identifier for external system integration
* 
* @param Id - This is the `UUID` of the wallet
* @param Params - parameters for this operation (FVyUpdateWalletRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void UpdateWallet(FString Id, const FVyUpdateWalletRequest& Params, const FVyOnUpdateWalletCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Retrieves a paginated list of all wallets accessible to your account. This endpoint 
* supports comprehensive filtering, sorting, and inclusion options to help you find 
* specific wallets or groups of wallets based on various criteria.
* 
* **Key Features:**
* - Filter by blockchain network, user, or company
* - Include or exclude archived wallets
* - Sort results by multiple criteria
* - Control balance information inclusion for performance
* - Search by wallet address or custom identifier
* 
* Use this endpoint for wallet management dashboards, reporting, or integration 
* with external systems requiring wallet inventory data.
* 
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetWallets(const FVyQuery_GetWallets& Query, const FVyOnGetWalletsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates a new wallet for an existing user with a configured signing method.
* 
* **Prerequisites:**
* - User must be created to which the wallet will be linked
* - User must have at least one configured signing method (used to authenticate wallet creation)
* 
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateWalletRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateWallet(const FVyUserAuth& SigningMethod, const FVyCreateWalletRequest& Params, const FVyOnCreateWalletCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Exports wallet credentials for use in external applications or backup purposes.
* 
* **Security Considerations:**
* - Password-protected keystores are recommended for enhanced security against network attacks
* - Once exported, private keys are outside our security controls
* - Compromised keys can result in unauthorized access and potential fund loss
* 
* **Important:** Exported credentials grant full wallet access. Store them securely 
* and never share with untrusted parties.
* 
* @param WalletId - This is the `UUID` of the wallet whose keystore/ private key you want to export.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyExportWallet_KeystoreRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ExportWallet_Keystore(FString WalletId, const FVyUserAuth& SigningMethod, const FVyExportWallet_KeystoreRequest& Params, const FVyOnExportWallet_KeystoreCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Exports wallet credentials for use in external applications or backup purposes.
* 
* **Security Considerations:**
* - Password-protected keystores are recommended for enhanced security against network attacks
* - Once exported, private keys are outside our security controls
* - Compromised keys can result in unauthorized access and potential fund loss
* 
* **Important:** Exported credentials grant full wallet access. Store them securely 
* and never share with untrusted parties.
* 
* @param WalletId - This is the `UUID` of the wallet whose keystore/ private key you want to export.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyExportWallet_PrivateKeyRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ExportWallet_PrivateKey(FString WalletId, const FVyUserAuth& SigningMethod, const FVyExportWallet_PrivateKeyRequest& Params, const FVyOnExportWallet_PrivateKeyCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to import a wallet. Read more about [how to import a wallet](https://docs.venly.io/docs/import-a-wallet).
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyImportWallet_KeyStoreRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ImportWallet_KeyStore(const FVyUserAuth& SigningMethod, const FVyImportWallet_KeyStoreRequest& Params, const FVyOnImportWallet_KeyStoreCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to import a wallet. Read more about [how to import a wallet](https://docs.venly.io/docs/import-a-wallet).
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyImportWallet_PrivateKeyRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ImportWallet_PrivateKey(const FVyUserAuth& SigningMethod, const FVyImportWallet_PrivateKeyRequest& Params, const FVyOnImportWallet_PrivateKeyCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to import a wallet. Read more about [how to import a wallet](https://docs.venly.io/docs/import-a-wallet).
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyImportWallet_WifRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ImportWallet_Wif(const FVyUserAuth& SigningMethod, const FVyImportWallet_WifRequest& Params, const FVyOnImportWallet_WifCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to import a wallet. Read more about [how to import a wallet](https://docs.venly.io/docs/import-a-wallet).
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyImportWallet_MigrationRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ImportWallet_Migration(const FVyUserAuth& SigningMethod, const FVyImportWallet_MigrationRequest& Params, const FVyOnImportWallet_MigrationCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to validate whether the format of a wallet address is correct for a specific chain.
* @param Chain - The blockchain of the wallet
* @param WalletAddress - The public wallet address of the wallet
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ValidateWallet(EVyChain Chain, FString WalletAddress, const FVyOnValidateWalletCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves all the events related to a wallet by `walletId`. The events can be wallet created, funds transfer, signed signature, etc.
* @param WalletId - The `UUID` of the wallet
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetWalletEvents(FString WalletId, const FVyOnGetWalletEventsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint gets native balance of a wallet by wallet `UUID`.
* @param WalletId - `UUID` of the wallet to fetch native balance for
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetNativeBalanceByWalletId(FString WalletId, const FVyOnGetNativeBalanceByWalletIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint fetches all the ERC20 token balance by wallet `UUID`
* @param WalletId - `UUID` of the wallet
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetErc20TokensByWalletId(FString WalletId, const FVyQuery_GetErc20TokensByWalletId& Query, const FVyOnGetErc20TokensByWalletIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves ERC20 Token balances by wallet `UUID` and token contract address.
* @param WalletId - `UUID` of the wallet
* @param Token - Smart contract address of the token for which to retrieve balance information
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetErc20TokenByWalletId(FString WalletId, FString Token, const FVyQuery_GetErc20TokenByWalletId& Query, const FVyOnGetErc20TokenByWalletIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves the token assocciations for a Hedera wallet using the wallet address.
* @param Chain - The blockchain of the wallet. This will be `HEDERA`.
* @param WalletAddress - The wallet address
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetTokenAssociationsForHedera(FString Chain, FString WalletAddress, const FVyOnGetTokenAssociationsForHederaCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Retrieves the native token balance for a specific wallet address on the specified 
* blockchain network. This endpoint returns the current balance in both human-readable 
* and raw formats, along with token metadata and USD exchange rates when available.
* 
* @param Chain - Blockchain network on which to query the wallet balance
* @param WalletAddress - Public blockchain address of the wallet to query
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetNativeBalanceByWalletAddress(EVyChain Chain, FString WalletAddress, const FVyOnGetNativeBalanceByWalletAddressCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Retrieves ERC20 token balances for a specific wallet address 
* on the specified blockchain network. This endpoint returns detailed balance information 
* including token metadata, exchange rates, and USD valuations when available.
* 
* **Filtering Options:**
* - Query specific tokens by contract address
* - Show all tokens or only those with non-zero balances
* - Include or exclude potential spam/scam tokens
* 
* @param Chain - Blockchain network on which to query token balances
* @param WalletAddress - The address of the wallet to fetch token balance for
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetErc20TokensByWalletAddress(EVyChain Chain, FString WalletAddress, const FVyQuery_GetErc20TokensByWalletAddress& Query, const FVyOnGetErc20TokensByWalletAddressCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint gets the ERC20 token balance by Wallet `ID`, wallet address, and token address. 
* @param Chain - Blockchain network on which the token contract is deployed
* @param WalletAddress - The address of the wallet to fetch token balances for
* @param Token - Contract address of the token (contract) to fetch the balance for
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetErc20TokenByWalletAddress(EVyChain Chain, FString WalletAddress, FString Token, const FVyQuery_GetErc20TokenByWalletAddress& Query, const FVyOnGetErc20TokenByWalletAddressCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Retrieves a paginated list of transactions with optional filtering capabilities.
* 
* **Features:**
* - Filter by transaction status
* - Filter by specific user UUID
* - Configurable pagination
* - Flexible sorting options
* - Optional user details inclusion
* 
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetTransactions(const FVyQuery_GetTransactions& Query, const FVyOnGetTransactionsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates a blockchain transaction of any supported type with autogenrating the gas fields.
* 
* **Supported Transaction Types:**
* - Native token transfers
* - ERC-20 token transfers
* - NFT transfers (ERC-721, ERC-1155)
* - Smart contract interactions
* 
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateTransaction_ContractExecutionRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateTransaction_ContractExecution(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_ContractExecutionRequest& Params, const FVyOnCreateTransaction_ContractExecutionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates a blockchain transaction of any supported type with autogenrating the gas fields.
* 
* **Supported Transaction Types:**
* - Native token transfers
* - ERC-20 token transfers
* - NFT transfers (ERC-721, ERC-1155)
* - Smart contract interactions
* 
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateTransaction_GasTransferRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateTransaction_GasTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_GasTransferRequest& Params, const FVyOnCreateTransaction_GasTransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates a blockchain transaction of any supported type with autogenrating the gas fields.
* 
* **Supported Transaction Types:**
* - Native token transfers
* - ERC-20 token transfers
* - NFT transfers (ERC-721, ERC-1155)
* - Smart contract interactions
* 
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateTransaction_MultiTransferRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateTransaction_MultiTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_MultiTransferRequest& Params, const FVyOnCreateTransaction_MultiTransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates a blockchain transaction of any supported type with autogenrating the gas fields.
* 
* **Supported Transaction Types:**
* - Native token transfers
* - ERC-20 token transfers
* - NFT transfers (ERC-721, ERC-1155)
* - Smart contract interactions
* 
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateTransaction_NftTransferRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateTransaction_NftTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_NftTransferRequest& Params, const FVyOnCreateTransaction_NftTransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates a blockchain transaction of any supported type with autogenrating the gas fields.
* 
* **Supported Transaction Types:**
* - Native token transfers
* - ERC-20 token transfers
* - NFT transfers (ERC-721, ERC-1155)
* - Smart contract interactions
* 
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateTransaction_TokenTransferRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateTransaction_TokenTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_TokenTransferRequest& Params, const FVyOnCreateTransaction_TokenTransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates a blockchain transaction of any supported type with autogenrating the gas fields.
* 
* **Supported Transaction Types:**
* - Native token transfers
* - ERC-20 token transfers
* - NFT transfers (ERC-721, ERC-1155)
* - Smart contract interactions
* 
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateTransaction_TransferRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateTransaction_Transfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_TransferRequest& Params, const FVyOnCreateTransaction_TransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Confirms a saved transaction request and prepares it for execution by updating its status 
* from **SAVED** to **READY**.
* 
* **Process flow:**
* 1. Validates the saved transaction request parameters
* 2. Calculates and populates gas fees, nonce, and other blockchain-specific fields
* 3. Updates status to **READY**, making it available for execution
* 4. Sets expiration time for the confirmed transaction
* 
* **When to use:**
* - After creating a transaction request with `status: "SAVED"`
* - Before calling the execute endpoint to complete the transaction
* - When you're ready to finalize gas calculations and network parameters
* 
* **Important notes:**
* - Only works with transaction requests in **SAVED** status
* - Gas fields will be auto-populated based on current network conditions
* - The confirmed transaction will have an expiration time after which it cannot be executed
* 
* @param Id - UUID of the transaction request to confirm
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyConfirmTransactionRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ConfirmTransaction(FString Id, const FVyUserAuth& SigningMethod, const FVyConfirmTransactionRequest& Params, const FVyOnConfirmTransactionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Executes a confirmed transaction request by transaction UUID, by performing the blockchain transaction operation.
* 
* **Prerequisites:**
* - Transaction request must be in **READY** status (use confirm endpoint first)
* - Transaction must not be expired
* 
* **Process:**
* 1. Validates the transaction request status and expiration
* 2. Authenticates using provided signing method
* 3. Signs and broadcasts the transaction to the blockchain network
* 4. Returns the transaction result with hash and network confirmation
* 
* @param Id - UUID of the transaction request to execute
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyExecuteTransactionByUuidRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ExecuteTransactionByUuid(FString Id, const FVyUserAuth& SigningMethod, const FVyExecuteTransactionByUuidRequest& Params, const FVyOnExecuteTransactionByUuidCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates and executes a blockchain transaction of any supported type.
* 
* **Supported Transaction Types:**
* - Native token transfers
* - ERC-20 token transfers
* - NFT transfers (ERC-721, ERC-1155)
* - Smart contract interactions
* 
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyExecuteTransactionRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ExecuteTransaction(const FVyUserAuth& SigningMethod, const FVyExecuteTransactionRequest& Params, const FVyOnExecuteTransactionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Retrieves the current status of a blockchain transaction using its unique hash identifier.
* 
* This endpoint queries the specified blockchain network to determine the transaction's current state,
* such as whether it's pending, confirmed, or failed. The status is fetched directly from the 
* blockchain's network nodes to ensure accuracy.
* 
* **Supported Status Values:**
* - `PENDING` - Transaction submitted but not yet confirmed
* - `SUCCEEDED` - Transaction successfully confirmed on blockchain
* - `FAILED` - Transaction failed during execution
* - `UNKNOWN` - Status cannot be determined (unsupported chain or invalid hash)
* 
* @param Chain - The blockchain of the transaction
* @param TransactionHash - The transaction hash of the transaction to check the status for
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetTransactionStatus(EVyChain Chain, FString TransactionHash, const FVyQuery_GetTransactionStatus& Query, const FVyOnGetTransactionStatusCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint fetches the current fees (for EVM based chains: `gasprice`) for a specific chain
* @param Chain - The blockchain for which you want to get gas price details
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetGasPrice(EVyChain Chain, const FVyOnGetGasPriceCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrives all the signature requests, and the results can be filtered by `userId` and signature status.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetSignatureInfo(const FVyQuery_GetSignatureInfo& Query, const FVyOnGetSignatureInfoCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Creates and optionally executes cryptographic signatures for blockchain messages and structured data.
* 
* **Supported signature types:**
* - **Message signing**: Plain text message signing using personal_sign method
* - **EIP-712**: Ethereum typed structured data signing for improved security and usability
* 
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCreateSignatureRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CreateSignature(const FVyUserAuth& SigningMethod, const FVyCreateSignatureRequest& Params, const FVyOnCreateSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Confirms a saved signature request and prepares it for execution by updating its status 
* from **SAVED** to **READY**.
* 
* **Process flow:**
* 1. Validates the saved signature request parameters
* 2. For transaction signatures: Calculates and populates gas fees, nonce, and other required fields
* 3. Updates status to **READY**, making it available for signing
* 4. Sets expiration time for the confirmed request
* 
* @param Id - The UUID of the signature request to mark as READY
* @param Params - parameters for this operation (FVyConfirmSignatureRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ConfirmSignature(FString Id, const FVyConfirmSignatureRequest& Params, const FVyOnConfirmSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Executes a confirmed signature request by performing the cryptographic signing operation. It returns the completed signature in the appropriate format.
* 
* **Prerequisites:**
* - Signature request must be in **READY** status (use confirm endpoint first)
* 
* @param Id - UUID of the signature request to execute
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVySignSignatureById_HexSignatureRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void SignSignatureById_HexSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_HexSignatureRequest& Params, const FVyOnSignSignatureById_HexSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Executes a confirmed signature request by performing the cryptographic signing operation. It returns the completed signature in the appropriate format.
* 
* **Prerequisites:**
* - Signature request must be in **READY** status (use confirm endpoint first)
* 
* @param Id - UUID of the signature request to execute
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVySignSignatureById_RawSignatureRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void SignSignatureById_RawSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_RawSignatureRequest& Params, const FVyOnSignSignatureById_RawSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Executes a confirmed signature request by performing the cryptographic signing operation. It returns the completed signature in the appropriate format.
* 
* **Prerequisites:**
* - Signature request must be in **READY** status (use confirm endpoint first)
* 
* @param Id - UUID of the signature request to execute
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVySignSignatureById_SubmittedAndSignedTransactionSignatureRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void SignSignatureById_SubmittedAndSignedTransactionSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_SubmittedAndSignedTransactionSignatureRequest& Params, const FVyOnSignSignatureById_SubmittedAndSignedTransactionSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Executes a confirmed signature request by performing the cryptographic signing operation. It returns the completed signature in the appropriate format.
* 
* **Prerequisites:**
* - Signature request must be in **READY** status (use confirm endpoint first)
* 
* @param Id - UUID of the signature request to execute
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVySignSignatureById_TransactionSignatureRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void SignSignatureById_TransactionSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_TransactionSignatureRequest& Params, const FVyOnSignSignatureById_TransactionSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Transforms a generic signature request into a blockchain-specific signature request 
* with all necessary parameters populated for the target network.
* 
* **Supported operations:**
* - **Plain Message signing**
* - **EIP-712 structured data signing**
* 
* @param Params - parameters for this operation (FVyBuildSignatureRequest_Eip712Request)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void BuildSignatureRequest_Eip712(const FVyBuildSignatureRequest_Eip712Request& Params, const FVyOnBuildSignatureRequest_Eip712CompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Transforms a generic signature request into a blockchain-specific signature request 
* with all necessary parameters populated for the target network.
* 
* **Supported operations:**
* - **Plain Message signing**
* - **EIP-712 structured data signing**
* 
* @param Params - parameters for this operation (FVyBuildSignatureRequest_MessageRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void BuildSignatureRequest_Message(const FVyBuildSignatureRequest_MessageRequest& Params, const FVyOnBuildSignatureRequest_MessageCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Cryptographically verifies that a signature was signed by a specific wallet address for the given message or data.
* @param Params - parameters for this operation (FVyVerifySignatureRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void VerifySignature(const FVyVerifySignatureRequest& Params, const FVyOnVerifySignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Retrieves a signature request by its unique identifier, including current status, 
* metadata, and signing details.
* 
* **Returns information about:**
* - Current signature request status (SAVED, READY, SIGNED, EXPIRED, CANCELED)
* - Original request parameters and data
* - Timestamps (created, expires, signed)
* - Signature results (if completed)
* - Associated wallet and blockchain network details
* 
* @param Id - UUID of the signature request to retrieve
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetSignatureInfoById(FString Id, const FVyOnGetSignatureInfoByIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Cancels a signature request by setting its status to **CANCELED**. This prevents 
* the signature from being executed and marks it as permanently inactive.
* 
* **Cancellation rules:**
* - Can only cancel requests with status: **SAVED** or **READY**
* - Cannot cancel already **SIGNED**, **EXPIRED**, or **CANCELED** requests
* - Action is irreversible - canceled requests cannot be reactivated
* 
* @param Id - UUID of the signature request to cancel
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void DeleteSignature(FString Id, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint immediately tries to resubmit a stuck transaction. Sometimes a transaction fails to execute/propagate. This can be due to several factors, for example, the gas price is too low.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyResubmitTransactionRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ResubmitTransaction(const FVyUserAuth& SigningMethod, const FVyResubmitTransactionRequest& Params, const FVyOnResubmitTransactionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint immediately tries to cancel a stuck transaction.
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyCancelTransactionRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void CancelTransaction(const FVyUserAuth& SigningMethod, const FVyCancelTransactionRequest& Params, const FVyOnCancelTransactionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint allows you to read contract functions. This function is only available for EVM-based chains.
* @param Params - parameters for this operation (FVyReadContractRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void ReadContract(const FVyReadContractRequest& Params, const FVyOnReadContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint allows you to encode contract functions. This function is only available for EVM-based chains.
* @param Params - parameters for this operation (FVyEncodeContractRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void EncodeContract(const FVyEncodeContractRequest& Params, const FVyOnEncodeContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint allows you to decode contract functions. This function is only available for EVM-based chains.
* @param Params - parameters for this operation (FVyDecodeContractRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void DecodeContract(const FVyDecodeContractRequest& Params, const FVyOnDecodeContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used only when migrating from the old/deprecated wallet management to the new user management. Click [here](https://docs.venly.io/docs/user-management) to read more about user management. It is used to link an existing wallet to a user.
* @param Id - This is the wallet `ID`
* @param SigningMethod - The Id and Value of one of the user's registered signing-methods
* @param Params - parameters for this operation (FVyLinkWalletToUserRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void LinkWalletToUser(FString Id, const FVyUserAuth& SigningMethod, const FVyLinkWalletToUserRequest& Params, const FVyOnLinkWalletToUserCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves NFTs by wallet `ID`
* @param WalletId - `ID` of the wallet
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetNftsByWalletId(FString WalletId, const FVyQuery_GetNftsByWalletId& Query, const FVyOnGetNftsByWalletIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves NFTs by blockchain.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetNftBalances(const FVyQuery_GetNftBalances& Query, const FVyOnGetNftBalancesCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves NFTs by blockchain and wallet address.
* @param Chain - Blockchain to filter by
* @param WalletAddress - Wallet address to get NFTs
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetNftsByWalletAddress(EVyChain Chain, FString WalletAddress, const FVyQuery_GetNftsByWalletAddress& Query, const FVyOnGetNftsByWalletAddressCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves NFT contract information by blockchain and contract address.
* @param Chain - The blockchain to filter by
* @param ContractAddress - The contract address of the NFT
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetNftContract(EVyChain Chain, FString ContractAddress, const FVyQuery_GetNftContract& Query, const FVyOnGetNftContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves a specific NFT information by chain, contract address, and the token `ID`.
* @param Chain - The blockchain to filter by
* @param ContractAddress - The contract address of the NFT
* @param TokenId - The token `ID` of the NFT
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetNft(EVyChain Chain, FString ContractAddress, FString TokenId, const FVyOnGetNftCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint fetches the wallet that contain a specific NFT. The wallets are filtered by blockchain, contract address of the NFT, and the token `ID`
* @param Chain - The blockchain to filter by
* @param ContractAddress - The contract address of the specific NFT
* @param TokenId - The token `ID` of the NFT
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetWalletsContainingTokenIdFrom(EVyChain Chain, FString ContractAddress, FString TokenId, const FVyQuery_GetWalletsContainingTokenIdFrom& Query, const FVyOnGetWalletsContainingTokenIdFromCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves the token allowances specifically for Hedera chain
* @param WalletAddress - The public address of the wallet that own tokens
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetTokenAllowancesForHedera(FString WalletAddress, const FVyQuery_GetTokenAllowancesForHedera& Query, const FVyOnGetTokenAllowancesForHederaCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint returns the wallet address(es) which contain NFTs from a specific NFT contract address.
* @param Chain - The blockchain of the NFT
* @param Address - The contract address of the NFT
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet", meta=(AutoCreateRefTerm="Query"))
void GetWalletsContainingTokensFrom(FString Chain, FString Address, const FVyQuery_GetWalletsContainingTokensFrom& Query, const FVyOnGetWalletsContainingTokensFromCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Returns information about a specific blockchain.
* @param Chain - Select the blockchain to get block information
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetBlockchainInfo(EVyChain Chain, const FVyOnGetBlockchainInfoCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint returns all the supported chains by the Wallet-API.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetSupportedWalletChains(const FVyOnGetSupportedWalletChainsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves the Venly public key.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Wallet")
void GetPublicKey(const FVyOnGetPublicKeyCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

	private:
	UPROPERTY()
	UVyCore* VenlyCore;

	const EVyApiEndpoint ApiEndpoint{ EVyApiEndpoint::Wallet };
};
