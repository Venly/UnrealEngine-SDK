#include "AutoGen/VyWalletAPI.h"
#include "HttpModule.h"
#include "VyCore.h"
#include "Utils/VyUtils.h"

void UVyWalletAPI::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	VenlyCore = Cast<UVyCore>(Collection.InitializeDependency(UVyCore::StaticClass()));
}

void UVyWalletAPI::CheckHealthWalletApi(const FVyOnCheckHealthWalletApiComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/actuator/health"),
		false);
		true,

	Context.SetEndpointId(-94430461);

	VenlyCore->ExecuteRequest<FVyCheckHealthWalletApiResponse, FVyWalletApiHealthDto, FVyOnCheckHealthWalletApiComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetUsers(const FVyQuery_GetUsers& Query, const FVyOnGetUsersComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/users"),
		true);
		true,

	Context.SetEndpointId(-449895892);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetUsersResponse, FVyUserDto, FVyOnGetUsersComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateUser(const FVyCreateUserRequest& Params, const FVyOnCreateUserComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/users"),
		true);
		true,

	Context.SetEndpointId(-1916206387);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateUserResponse, FVyUserDto, FVyOnCreateUserComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetUser(FString UserId, const FVyOnGetUserComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1045401268);

	VenlyCore->ExecuteRequest<FVyGetUserResponse, FVyUserDto, FVyOnGetUserComplete>(Context, OnComplete);
}

void UVyWalletAPI::UpdateUserReference(FString UserId, const FVyUpdateUserReferenceRequest& Params, const FVyOnUpdateUserReferenceComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-677294939);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateUserReferenceResponse, FVyUserReferenceDto, FVyOnUpdateUserReferenceComplete>(Context, OnComplete);
}

void UVyWalletAPI::DeleteUser(FString UserId, const FVyUserAuth& SigningMethod, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}"), {UserId}),
		false);
		true,

	Context.SetEndpointId(-2110976413);
	Context.SetUserAuth(SigningMethod);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateSigningMethod_Pin(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_PinRequest& Params, const FVyOnCreateSigningMethod_PinComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1537045585);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateSigningMethod_PinResponse, FVySigningMethodDto, FVyOnCreateSigningMethod_PinComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateSigningMethod_EmergencyCode(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_EmergencyCodeRequest& Params, const FVyOnCreateSigningMethod_EmergencyCodeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1537045585);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateSigningMethod_EmergencyCodeResponse, FVySigningMethodDto, FVyOnCreateSigningMethod_EmergencyCodeComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateSigningMethod_Biometric(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_BiometricRequest& Params, const FVyOnCreateSigningMethod_BiometricComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1537045585);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateSigningMethod_BiometricResponse, FVySigningMethodDto, FVyOnCreateSigningMethod_BiometricComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateSigningMethod_Password(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_PasswordRequest& Params, const FVyOnCreateSigningMethod_PasswordComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1537045585);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateSigningMethod_PasswordResponse, FVySigningMethodDto, FVyOnCreateSigningMethod_PasswordComplete>(Context, OnComplete);
}

void UVyWalletAPI::UpdateSigningMethod(FString UserId, FString SigningMethodId, const FVyUserAuth& SigningMethod, const FVyUpdateSigningMethodRequest& Params, const FVyOnUpdateSigningMethodComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods/{1}"), {UserId, SigningMethodId}),
		true);
		true,

	Context.SetEndpointId(675020187);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateSigningMethodResponse, FVySigningMethodDto, FVyOnUpdateSigningMethodComplete>(Context, OnComplete);
}

void UVyWalletAPI::DeleteSigningMethod(FString UserId, FString SigningMethodId, const FVyUserAuth& SigningMethod, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods/{1}"), {UserId, SigningMethodId}),
		false);
		true,

	Context.SetEndpointId(-1407335109);
	Context.SetUserAuth(SigningMethod);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetWallet(FString Id, const FVyQuery_GetWallet& Query, const FVyOnGetWalletComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}"), {Id}),
		true);
		true,

	Context.SetEndpointId(-1602911207);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetWalletResponse, FVyWalletDto, FVyOnGetWalletComplete>(Context, OnComplete);
}

void UVyWalletAPI::UpdateWallet(FString Id, const FVyUpdateWalletRequest& Params, const FVyOnUpdateWalletComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PATCH(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/metadata"), {Id}),
		true);
		true,

	Context.SetEndpointId(2134443060);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateWalletResponse, FVyWalletDto, FVyOnUpdateWalletComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetWallets(const FVyQuery_GetWallets& Query, const FVyOnGetWalletsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/wallets"),
		true);
		true,

	Context.SetEndpointId(1196272335);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetWalletsResponse, FVyWalletDto, FVyOnGetWalletsComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateWallet(const FVyUserAuth& SigningMethod, const FVyCreateWalletRequest& Params, const FVyOnCreateWalletComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets"),
		true);
		true,

	Context.SetEndpointId(666218793);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateWalletResponse, FVyWalletDto, FVyOnCreateWalletComplete>(Context, OnComplete);
}

void UVyWalletAPI::ExportWallet_Keystore(FString WalletId, const FVyUserAuth& SigningMethod, const FVyExportWallet_KeystoreRequest& Params, const FVyOnExportWallet_KeystoreComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/export"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(-2077175771);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyExportWallet_KeystoreResponse, FVyExportWalletResultDto, FVyOnExportWallet_KeystoreComplete>(Context, OnComplete);
}

void UVyWalletAPI::ExportWallet_PrivateKey(FString WalletId, const FVyUserAuth& SigningMethod, const FVyExportWallet_PrivateKeyRequest& Params, const FVyOnExportWallet_PrivateKeyComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/export"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(-2077175771);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyExportWallet_PrivateKeyResponse, FVyExportWalletResultDto, FVyOnExportWallet_PrivateKeyComplete>(Context, OnComplete);
}

void UVyWalletAPI::ImportWallet_KeyStore(const FVyUserAuth& SigningMethod, const FVyImportWallet_KeyStoreRequest& Params, const FVyOnImportWallet_KeyStoreComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets/import"),
		true);
		true,

	Context.SetEndpointId(-538076092);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyImportWallet_KeyStoreResponse, FVyWalletDto, FVyOnImportWallet_KeyStoreComplete>(Context, OnComplete);
}

void UVyWalletAPI::ImportWallet_PrivateKey(const FVyUserAuth& SigningMethod, const FVyImportWallet_PrivateKeyRequest& Params, const FVyOnImportWallet_PrivateKeyComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets/import"),
		true);
		true,

	Context.SetEndpointId(-538076092);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyImportWallet_PrivateKeyResponse, FVyWalletDto, FVyOnImportWallet_PrivateKeyComplete>(Context, OnComplete);
}

void UVyWalletAPI::ImportWallet_Wif(const FVyUserAuth& SigningMethod, const FVyImportWallet_WifRequest& Params, const FVyOnImportWallet_WifComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets/import"),
		true);
		true,

	Context.SetEndpointId(-538076092);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyImportWallet_WifResponse, FVyWalletDto, FVyOnImportWallet_WifComplete>(Context, OnComplete);
}

void UVyWalletAPI::ImportWallet_Migration(const FVyUserAuth& SigningMethod, const FVyImportWallet_MigrationRequest& Params, const FVyOnImportWallet_MigrationComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets/import"),
		true);
		true,

	Context.SetEndpointId(-538076092);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyImportWallet_MigrationResponse, FVyWalletDto, FVyOnImportWallet_MigrationComplete>(Context, OnComplete);
}

void UVyWalletAPI::ValidateWallet(EVyChain Chain, FString WalletAddress, const FVyOnValidateWalletComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/address/validation/{0}/{1}"), {VyUtils::EnumToString(Chain), WalletAddress}),
		true);
		true,

	Context.SetEndpointId(2084299240);

	VenlyCore->ExecuteRequest<FVyValidateWalletResponse, FVyValidateWalletResultDto, FVyOnValidateWalletComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetWalletEvents(FString WalletId, const FVyOnGetWalletEventsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/events"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(-1273033730);

	VenlyCore->ExecuteRequest<FVyGetWalletEventsResponse, FVyWalletEventDto, FVyOnGetWalletEventsComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetNativeBalanceByWalletId(FString WalletId, const FVyOnGetNativeBalanceByWalletIdComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/balance"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(1940965498);

	VenlyCore->ExecuteRequest<FVyGetNativeBalanceByWalletIdResponse, FVyWalletNativeBalanceDto, FVyOnGetNativeBalanceByWalletIdComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetErc20TokensByWalletId(FString WalletId, const FVyQuery_GetErc20TokensByWalletId& Query, const FVyOnGetErc20TokensByWalletIdComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/balance/tokens"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(896737748);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetErc20TokensByWalletIdResponse, FVyErc20TokenDto, FVyOnGetErc20TokensByWalletIdComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetErc20TokenByWalletId(FString WalletId, FString Token, const FVyQuery_GetErc20TokenByWalletId& Query, const FVyOnGetErc20TokenByWalletIdComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/balance/tokens/{1}"), {WalletId, Token}),
		true);
		true,

	Context.SetEndpointId(384703191);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetErc20TokenByWalletIdResponse, FVyErc20TokenDto, FVyOnGetErc20TokenByWalletIdComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetTokenAssociationsForHedera(FString Chain, FString WalletAddress, const FVyOnGetTokenAssociationsForHederaComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/tokens/associations"), {Chain, WalletAddress}),
		true);
		true,

	Context.SetEndpointId(1327575751);

	VenlyCore->ExecuteRequest<FVyGetTokenAssociationsForHederaResponse, FVyHederaTokenAssociationDto, FVyOnGetTokenAssociationsForHederaComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetNativeBalanceByWalletAddress(EVyChain Chain, FString WalletAddress, const FVyOnGetNativeBalanceByWalletAddressComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/balance"), {VyUtils::EnumToString(Chain), WalletAddress}),
		true);
		true,

	Context.SetEndpointId(1940965498);

	VenlyCore->ExecuteRequest<FVyGetNativeBalanceByWalletAddressResponse, FVyWalletNativeBalanceDto, FVyOnGetNativeBalanceByWalletAddressComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetErc20TokensByWalletAddress(EVyChain Chain, FString WalletAddress, const FVyQuery_GetErc20TokensByWalletAddress& Query, const FVyOnGetErc20TokensByWalletAddressComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/balance/tokens"), {VyUtils::EnumToString(Chain), WalletAddress}),
		true);
		true,

	Context.SetEndpointId(896737748);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetErc20TokensByWalletAddressResponse, FVyErc20TokenDto, FVyOnGetErc20TokensByWalletAddressComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetErc20TokenByWalletAddress(EVyChain Chain, FString WalletAddress, FString Token, const FVyQuery_GetErc20TokenByWalletAddress& Query, const FVyOnGetErc20TokenByWalletAddressComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/balance/tokens/{2}"), {VyUtils::EnumToString(Chain), WalletAddress, Token}),
		true);
		true,

	Context.SetEndpointId(384703191);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetErc20TokenByWalletAddressResponse, FVyErc20TokenDto, FVyOnGetErc20TokenByWalletAddressComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetTransactions(const FVyQuery_GetTransactions& Query, const FVyOnGetTransactionsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-176412029);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetTransactionsResponse, FVyTransactionDto, FVyOnGetTransactionsComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateTransaction_ContractExecution(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_ContractExecutionRequest& Params, const FVyOnCreateTransaction_ContractExecutionComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateTransaction_ContractExecutionResponse, FVyTransactionResultDto, FVyOnCreateTransaction_ContractExecutionComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateTransaction_GasTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_GasTransferRequest& Params, const FVyOnCreateTransaction_GasTransferComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateTransaction_GasTransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_GasTransferComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateTransaction_MultiTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_MultiTransferRequest& Params, const FVyOnCreateTransaction_MultiTransferComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateTransaction_MultiTransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_MultiTransferComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateTransaction_NftTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_NftTransferRequest& Params, const FVyOnCreateTransaction_NftTransferComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateTransaction_NftTransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_NftTransferComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateTransaction_TokenTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_TokenTransferRequest& Params, const FVyOnCreateTransaction_TokenTransferComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateTransaction_TokenTransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_TokenTransferComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateTransaction_Transfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_TransferRequest& Params, const FVyOnCreateTransaction_TransferComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateTransaction_TransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_TransferComplete>(Context, OnComplete);
}

void UVyWalletAPI::ConfirmTransaction(FString Id, const FVyUserAuth& SigningMethod, const FVyConfirmTransactionRequest& Params, const FVyOnConfirmTransactionComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/transactions/{0}/confirm"), {Id}),
		true);
		true,

	Context.SetEndpointId(865251535);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyConfirmTransactionResponse, FVyConfirmTransactionResultDto, FVyOnConfirmTransactionComplete>(Context, OnComplete);
}

void UVyWalletAPI::ExecuteTransactionByUuid(FString Id, const FVyUserAuth& SigningMethod, const FVyExecuteTransactionByUuidRequest& Params, const FVyOnExecuteTransactionByUuidComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/transactions/{0}/execute"), {Id}),
		true);
		true,

	Context.SetEndpointId(1978671489);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyExecuteTransactionByUuidResponse, FVyTransactionResultDto, FVyOnExecuteTransactionByUuidComplete>(Context, OnComplete);
}

void UVyWalletAPI::ExecuteTransaction(const FVyUserAuth& SigningMethod, const FVyExecuteTransactionRequest& Params, const FVyOnExecuteTransactionComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions/execute"),
		true);
		true,

	Context.SetEndpointId(1978671489);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyExecuteTransactionResponse, FVyTransactionResultDto, FVyOnExecuteTransactionComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetTransactionStatus(EVyChain Chain, FString TransactionHash, const FVyQuery_GetTransactionStatus& Query, const FVyOnGetTransactionStatusComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/transactions/{0}/{1}/status"), {VyUtils::EnumToString(Chain), TransactionHash}),
		true);
		true,

	Context.SetEndpointId(-2058874686);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetTransactionStatusResponse, FVyTransactionStatusDto, FVyOnGetTransactionStatusComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetGasPrice(EVyChain Chain, const FVyOnGetGasPriceComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/transactions/{0}/fees"), {VyUtils::EnumToString(Chain)}),
		true);
		true,

	Context.SetEndpointId(1141009225);

	VenlyCore->ExecuteRequest<FVyGetGasPriceResponse, FVyJsonToken, FVyOnGetGasPriceComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetSignatureInfo(const FVyQuery_GetSignatureInfo& Query, const FVyOnGetSignatureInfoComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/signatures"),
		true);
		true,

	Context.SetEndpointId(1663662699);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetSignatureInfoResponse, FVySignatureInfoDto, FVyOnGetSignatureInfoComplete>(Context, OnComplete);
}

void UVyWalletAPI::CreateSignature(const FVyUserAuth& SigningMethod, const FVyCreateSignatureRequest& Params, const FVyOnCreateSignatureComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/signatures"),
		true);
		true,

	Context.SetEndpointId(-2126918652);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateSignatureResponse, FVyCreateSignatureOneOf, FVyOnCreateSignatureComplete>(Context, OnComplete);
}

void UVyWalletAPI::ConfirmSignature(FString Id, const FVyConfirmSignatureRequest& Params, const FVyOnConfirmSignatureComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/confirm"), {Id}),
		true);
		true,

	Context.SetEndpointId(111077355);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyConfirmSignatureResponse, FVySignatureInfoDto, FVyOnConfirmSignatureComplete>(Context, OnComplete);
}

void UVyWalletAPI::SignSignatureById_HexSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_HexSignatureRequest& Params, const FVyOnSignSignatureById_HexSignatureComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/sign"), {Id}),
		true);
		true,

	Context.SetEndpointId(1392347393);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVySignSignatureById_HexSignatureResponse, FVyHexSignatureDto, FVyOnSignSignatureById_HexSignatureComplete>(Context, OnComplete);
}

void UVyWalletAPI::SignSignatureById_RawSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_RawSignatureRequest& Params, const FVyOnSignSignatureById_RawSignatureComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/sign"), {Id}),
		true);
		true,

	Context.SetEndpointId(1392347393);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVySignSignatureById_RawSignatureResponse, FVyRawSignatureDto, FVyOnSignSignatureById_RawSignatureComplete>(Context, OnComplete);
}

void UVyWalletAPI::SignSignatureById_SubmittedAndSignedTransactionSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_SubmittedAndSignedTransactionSignatureRequest& Params, const FVyOnSignSignatureById_SubmittedAndSignedTransactionSignatureComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/sign"), {Id}),
		true);
		true,

	Context.SetEndpointId(1392347393);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVySignSignatureById_SubmittedAndSignedTransactionSignatureResponse, FVySubmittedAndSignedTransactionSignatureDto, FVyOnSignSignatureById_SubmittedAndSignedTransactionSignatureComplete>(Context, OnComplete);
}

void UVyWalletAPI::SignSignatureById_TransactionSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_TransactionSignatureRequest& Params, const FVyOnSignSignatureById_TransactionSignatureComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/sign"), {Id}),
		true);
		true,

	Context.SetEndpointId(1392347393);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVySignSignatureById_TransactionSignatureResponse, FVyTransactionSignatureDto, FVyOnSignSignatureById_TransactionSignatureComplete>(Context, OnComplete);
}

void UVyWalletAPI::BuildSignatureRequest_Eip712(const FVyBuildSignatureRequest_Eip712Request& Params, const FVyOnBuildSignatureRequest_Eip712Complete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/signatures/build"),
		true);
		true,

	Context.SetEndpointId(1701533365);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyBuildSignatureRequest_Eip712Response, FVyBuildSignatureResultDto, FVyOnBuildSignatureRequest_Eip712Complete>(Context, OnComplete);
}

void UVyWalletAPI::BuildSignatureRequest_Message(const FVyBuildSignatureRequest_MessageRequest& Params, const FVyOnBuildSignatureRequest_MessageComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/signatures/build"),
		true);
		true,

	Context.SetEndpointId(1701533365);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyBuildSignatureRequest_MessageResponse, FVyBuildSignatureResultDto, FVyOnBuildSignatureRequest_MessageComplete>(Context, OnComplete);
}

void UVyWalletAPI::VerifySignature(const FVyVerifySignatureRequest& Params, const FVyOnVerifySignatureComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/signatures/verification"),
		true);
		true,

	Context.SetEndpointId(452343582);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyVerifySignatureResponse, bool, FVyOnVerifySignatureComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetSignatureInfoById(FString Id, const FVyOnGetSignatureInfoByIdComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}"), {Id}),
		true);
		true,

	Context.SetEndpointId(1663662699);

	VenlyCore->ExecuteRequest<FVyGetSignatureInfoByIdResponse, FVySignatureInfoDto, FVyOnGetSignatureInfoByIdComplete>(Context, OnComplete);
}

void UVyWalletAPI::DeleteSignature(FString Id, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}"), {Id}),
		false);
		true,

	Context.SetEndpointId(-1985982494);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyWalletAPI::ResubmitTransaction(const FVyUserAuth& SigningMethod, const FVyResubmitTransactionRequest& Params, const FVyOnResubmitTransactionComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions/resubmit"),
		true);
		true,

	Context.SetEndpointId(-1324725804);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyResubmitTransactionResponse, FVyTransactionResultDto, FVyOnResubmitTransactionComplete>(Context, OnComplete);
}

void UVyWalletAPI::CancelTransaction(const FVyUserAuth& SigningMethod, const FVyCancelTransactionRequest& Params, const FVyOnCancelTransactionComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions/cancel"),
		true);
		true,

	Context.SetEndpointId(230480705);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCancelTransactionResponse, FVyTransactionResultDto, FVyOnCancelTransactionComplete>(Context, OnComplete);
}

void UVyWalletAPI::ReadContract(const FVyReadContractRequest& Params, const FVyOnReadContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/contracts/read"),
		true);
		true,

	Context.SetEndpointId(1318670158);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyReadContractResponse, FVyReadContractResultDto, FVyOnReadContractComplete>(Context, OnComplete);
}

void UVyWalletAPI::EncodeContract(const FVyEncodeContractRequest& Params, const FVyOnEncodeContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/contracts/abi/encode"),
		true);
		true,

	Context.SetEndpointId(-1549656341);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyEncodeContractResponse, FVyContractEncodeResultDto, FVyOnEncodeContractComplete>(Context, OnComplete);
}

void UVyWalletAPI::DecodeContract(const FVyDecodeContractRequest& Params, const FVyOnDecodeContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/contracts/abi/decode"),
		true);
		true,

	Context.SetEndpointId(735687029);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyDecodeContractResponse, FVyContractDecodeResultDto, FVyOnDecodeContractComplete>(Context, OnComplete);
}

void UVyWalletAPI::LinkWalletToUser(FString Id, const FVyUserAuth& SigningMethod, const FVyLinkWalletToUserRequest& Params, const FVyOnLinkWalletToUserComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/user"), {Id}),
		true);
		true,

	Context.SetEndpointId(1312742391);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyLinkWalletToUserResponse, FVyWalletDto, FVyOnLinkWalletToUserComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetNftsByWalletId(FString WalletId, const FVyQuery_GetNftsByWalletId& Query, const FVyOnGetNftsByWalletIdComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/nonfungibles"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(-1451664189);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetNftsByWalletIdResponse, FVyNftDto, FVyOnGetNftsByWalletIdComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetNftBalances(const FVyQuery_GetNftBalances& Query, const FVyOnGetNftBalancesComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/wallets/nonfungibles"),
		true);
		true,

	Context.SetEndpointId(1589983682);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetNftBalancesResponse, FVyNftBalanceDto, FVyOnGetNftBalancesComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetNftsByWalletAddress(EVyChain Chain, FString WalletAddress, const FVyQuery_GetNftsByWalletAddress& Query, const FVyOnGetNftsByWalletAddressComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/nonfungibles"), {VyUtils::EnumToString(Chain), WalletAddress}),
		true);
		true,

	Context.SetEndpointId(-1451664189);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetNftsByWalletAddressResponse, FVyNftDto, FVyOnGetNftsByWalletAddressComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetNftContract(EVyChain Chain, FString ContractAddress, const FVyQuery_GetNftContract& Query, const FVyOnGetNftContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/nonfungibles/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(557648341);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetNftContractResponse, FVyNftContractDto, FVyOnGetNftContractComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetNft(EVyChain Chain, FString ContractAddress, FString TokenId, const FVyOnGetNftComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/nonfungibles/{0}/{1}/{2}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(667587495);

	VenlyCore->ExecuteRequest<FVyGetNftResponse, FVyNftDto, FVyOnGetNftComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetWalletsContainingTokenIdFrom(EVyChain Chain, FString ContractAddress, FString TokenId, const FVyQuery_GetWalletsContainingTokenIdFrom& Query, const FVyOnGetWalletsContainingTokenIdFromComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/nonfungibles/{0}/{1}/{2}/wallets"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(1773273997);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetWalletsContainingTokenIdFromResponse, FVyWalletBalanceDto, FVyOnGetWalletsContainingTokenIdFromComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetTokenAllowancesForHedera(FString WalletAddress, const FVyQuery_GetTokenAllowancesForHedera& Query, const FVyOnGetTokenAllowancesForHederaComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/HEDERA/{0}/nonfungibles/allowances"), {WalletAddress}),
		true);
		true,

	Context.SetEndpointId(-744555566);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetTokenAllowancesForHederaResponse, FVyHederaNonFungibleAllowanceDto, FVyOnGetTokenAllowancesForHederaComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetWalletsContainingTokensFrom(FString Chain, FString Address, const FVyQuery_GetWalletsContainingTokensFrom& Query, const FVyOnGetWalletsContainingTokensFromComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/contracts/{0}/{1}/wallets"), {Chain, Address}),
		true);
		true,

	Context.SetEndpointId(-1292476960);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetWalletsContainingTokensFromResponse, FVyWalletBalanceDto, FVyOnGetWalletsContainingTokensFromComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetBlockchainInfo(EVyChain Chain, const FVyOnGetBlockchainInfoComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/chains/{0}"), {VyUtils::EnumToString(Chain)}),
		true);
		true,

	Context.SetEndpointId(528312972);

	VenlyCore->ExecuteRequest<FVyGetBlockchainInfoResponse, FVyBlockchainInfoDto, FVyOnGetBlockchainInfoComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetSupportedWalletChains(const FVyOnGetSupportedWalletChainsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/chains"),
		true);
		true,

	Context.SetEndpointId(1620405811);

	VenlyCore->ExecuteRequest<FVyGetSupportedWalletChainsResponse, EVyChain, FVyOnGetSupportedWalletChainsComplete>(Context, OnComplete);
}

void UVyWalletAPI::GetPublicKey(const FVyOnGetPublicKeyComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/security"),
		true);
		true,

	Context.SetEndpointId(2129470871);

	VenlyCore->ExecuteRequest<FVyGetPublicKeyResponse, FVySecuritySpecificationDto, FVyOnGetPublicKeyComplete>(Context, OnComplete);
}
