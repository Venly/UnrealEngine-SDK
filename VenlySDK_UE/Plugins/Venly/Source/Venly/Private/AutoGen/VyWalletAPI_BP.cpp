#include "AutoGen/VyWalletAPI_BP.h"
#include "HttpModule.h"
#include "VyCore.h"
#include "Utils/VyUtils.h"

void UVyWalletAPI_BP::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	VenlyCore = Cast<UVyCore>(Collection.InitializeDependency(UVyCore::StaticClass()));
}

void UVyWalletAPI_BP::CheckHealthWalletApi(const FVyOnCheckHealthWalletApiCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/actuator/health"),
		false);
		true,

	Context.SetEndpointId(-94430461);

	VenlyCore->ExecuteRequest_BP<FVyCheckHealthWalletApiResponse, FVyWalletApiHealthDto, FVyOnCheckHealthWalletApiCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetUsers(const FVyQuery_GetUsers& Query, const FVyOnGetUsersCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/users"),
		true);
		true,

	Context.SetEndpointId(-449895892);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetUsersResponse, FVyUserDto, FVyOnGetUsersCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateUser(const FVyCreateUserRequest& Params, const FVyOnCreateUserCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/users"),
		true);
		true,

	Context.SetEndpointId(-1916206387);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateUserResponse, FVyUserDto, FVyOnCreateUserCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetUser(FString UserId, const FVyOnGetUserCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1045401268);

	VenlyCore->ExecuteRequest_BP<FVyGetUserResponse, FVyUserDto, FVyOnGetUserCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::UpdateUserReference(FString UserId, const FVyUpdateUserReferenceRequest& Params, const FVyOnUpdateUserReferenceCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-677294939);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateUserReferenceResponse, FVyUserReferenceDto, FVyOnUpdateUserReferenceCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::DeleteUser(FString UserId, const FVyUserAuth& SigningMethod, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}"), {UserId}),
		false);
		true,

	Context.SetEndpointId(-2110976413);
	Context.SetUserAuth(SigningMethod);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateSigningMethod_Pin(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_PinRequest& Params, const FVyOnCreateSigningMethod_PinCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1537045585);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateSigningMethod_PinResponse, FVySigningMethodDto, FVyOnCreateSigningMethod_PinCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateSigningMethod_EmergencyCode(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_EmergencyCodeRequest& Params, const FVyOnCreateSigningMethod_EmergencyCodeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1537045585);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateSigningMethod_EmergencyCodeResponse, FVySigningMethodDto, FVyOnCreateSigningMethod_EmergencyCodeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateSigningMethod_Biometric(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_BiometricRequest& Params, const FVyOnCreateSigningMethod_BiometricCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1537045585);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateSigningMethod_BiometricResponse, FVySigningMethodDto, FVyOnCreateSigningMethod_BiometricCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateSigningMethod_Password(FString UserId, const FVyUserAuth& SigningMethod, const FVyCreateSigningMethod_PasswordRequest& Params, const FVyOnCreateSigningMethod_PasswordCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods"), {UserId}),
		true);
		true,

	Context.SetEndpointId(-1537045585);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateSigningMethod_PasswordResponse, FVySigningMethodDto, FVyOnCreateSigningMethod_PasswordCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::UpdateSigningMethod(FString UserId, FString SigningMethodId, const FVyUserAuth& SigningMethod, const FVyUpdateSigningMethodRequest& Params, const FVyOnUpdateSigningMethodCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods/{1}"), {UserId, SigningMethodId}),
		true);
		true,

	Context.SetEndpointId(675020187);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateSigningMethodResponse, FVySigningMethodDto, FVyOnUpdateSigningMethodCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::DeleteSigningMethod(FString UserId, FString SigningMethodId, const FVyUserAuth& SigningMethod, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/users/{0}/signing-methods/{1}"), {UserId, SigningMethodId}),
		false);
		true,

	Context.SetEndpointId(-1407335109);
	Context.SetUserAuth(SigningMethod);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetWallet(FString Id, const FVyQuery_GetWallet& Query, const FVyOnGetWalletCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}"), {Id}),
		true);
		true,

	Context.SetEndpointId(-1602911207);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetWalletResponse, FVyWalletDto, FVyOnGetWalletCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::UpdateWallet(FString Id, const FVyUpdateWalletRequest& Params, const FVyOnUpdateWalletCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PATCH(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/metadata"), {Id}),
		true);
		true,

	Context.SetEndpointId(2134443060);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateWalletResponse, FVyWalletDto, FVyOnUpdateWalletCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetWallets(const FVyQuery_GetWallets& Query, const FVyOnGetWalletsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/wallets"),
		true);
		true,

	Context.SetEndpointId(1196272335);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetWalletsResponse, FVyWalletDto, FVyOnGetWalletsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateWallet(const FVyUserAuth& SigningMethod, const FVyCreateWalletRequest& Params, const FVyOnCreateWalletCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets"),
		true);
		true,

	Context.SetEndpointId(666218793);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateWalletResponse, FVyWalletDto, FVyOnCreateWalletCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ExportWallet_Keystore(FString WalletId, const FVyUserAuth& SigningMethod, const FVyExportWallet_KeystoreRequest& Params, const FVyOnExportWallet_KeystoreCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/export"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(-2077175771);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyExportWallet_KeystoreResponse, FVyExportWalletResultDto, FVyOnExportWallet_KeystoreCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ExportWallet_PrivateKey(FString WalletId, const FVyUserAuth& SigningMethod, const FVyExportWallet_PrivateKeyRequest& Params, const FVyOnExportWallet_PrivateKeyCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/export"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(-2077175771);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyExportWallet_PrivateKeyResponse, FVyExportWalletResultDto, FVyOnExportWallet_PrivateKeyCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ImportWallet_KeyStore(const FVyUserAuth& SigningMethod, const FVyImportWallet_KeyStoreRequest& Params, const FVyOnImportWallet_KeyStoreCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets/import"),
		true);
		true,

	Context.SetEndpointId(-538076092);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyImportWallet_KeyStoreResponse, FVyWalletDto, FVyOnImportWallet_KeyStoreCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ImportWallet_PrivateKey(const FVyUserAuth& SigningMethod, const FVyImportWallet_PrivateKeyRequest& Params, const FVyOnImportWallet_PrivateKeyCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets/import"),
		true);
		true,

	Context.SetEndpointId(-538076092);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyImportWallet_PrivateKeyResponse, FVyWalletDto, FVyOnImportWallet_PrivateKeyCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ImportWallet_Wif(const FVyUserAuth& SigningMethod, const FVyImportWallet_WifRequest& Params, const FVyOnImportWallet_WifCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets/import"),
		true);
		true,

	Context.SetEndpointId(-538076092);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyImportWallet_WifResponse, FVyWalletDto, FVyOnImportWallet_WifCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ImportWallet_Migration(const FVyUserAuth& SigningMethod, const FVyImportWallet_MigrationRequest& Params, const FVyOnImportWallet_MigrationCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/wallets/import"),
		true);
		true,

	Context.SetEndpointId(-538076092);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyImportWallet_MigrationResponse, FVyWalletDto, FVyOnImportWallet_MigrationCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ValidateWallet(EVyChain Chain, FString WalletAddress, const FVyOnValidateWalletCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/address/validation/{0}/{1}"), {VyUtils::EnumToString(Chain), WalletAddress}),
		true);
		true,

	Context.SetEndpointId(2084299240);

	VenlyCore->ExecuteRequest_BP<FVyValidateWalletResponse, FVyValidateWalletResultDto, FVyOnValidateWalletCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetWalletEvents(FString WalletId, const FVyOnGetWalletEventsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/events"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(-1273033730);

	VenlyCore->ExecuteRequest_BP<FVyGetWalletEventsResponse, FVyWalletEventDto, FVyOnGetWalletEventsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetNativeBalanceByWalletId(FString WalletId, const FVyOnGetNativeBalanceByWalletIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/balance"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(1940965498);

	VenlyCore->ExecuteRequest_BP<FVyGetNativeBalanceByWalletIdResponse, FVyWalletNativeBalanceDto, FVyOnGetNativeBalanceByWalletIdCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetErc20TokensByWalletId(FString WalletId, const FVyQuery_GetErc20TokensByWalletId& Query, const FVyOnGetErc20TokensByWalletIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/balance/tokens"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(896737748);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetErc20TokensByWalletIdResponse, FVyErc20TokenDto, FVyOnGetErc20TokensByWalletIdCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetErc20TokenByWalletId(FString WalletId, FString Token, const FVyQuery_GetErc20TokenByWalletId& Query, const FVyOnGetErc20TokenByWalletIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/balance/tokens/{1}"), {WalletId, Token}),
		true);
		true,

	Context.SetEndpointId(384703191);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetErc20TokenByWalletIdResponse, FVyErc20TokenDto, FVyOnGetErc20TokenByWalletIdCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetTokenAssociationsForHedera(FString Chain, FString WalletAddress, const FVyOnGetTokenAssociationsForHederaCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/tokens/associations"), {Chain, WalletAddress}),
		true);
		true,

	Context.SetEndpointId(1327575751);

	VenlyCore->ExecuteRequest_BP<FVyGetTokenAssociationsForHederaResponse, FVyHederaTokenAssociationDto, FVyOnGetTokenAssociationsForHederaCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetNativeBalanceByWalletAddress(EVyChain Chain, FString WalletAddress, const FVyOnGetNativeBalanceByWalletAddressCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/balance"), {VyUtils::EnumToString(Chain), WalletAddress}),
		true);
		true,

	Context.SetEndpointId(1940965498);

	VenlyCore->ExecuteRequest_BP<FVyGetNativeBalanceByWalletAddressResponse, FVyWalletNativeBalanceDto, FVyOnGetNativeBalanceByWalletAddressCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetErc20TokensByWalletAddress(EVyChain Chain, FString WalletAddress, const FVyQuery_GetErc20TokensByWalletAddress& Query, const FVyOnGetErc20TokensByWalletAddressCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/balance/tokens"), {VyUtils::EnumToString(Chain), WalletAddress}),
		true);
		true,

	Context.SetEndpointId(896737748);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetErc20TokensByWalletAddressResponse, FVyErc20TokenDto, FVyOnGetErc20TokensByWalletAddressCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetErc20TokenByWalletAddress(EVyChain Chain, FString WalletAddress, FString Token, const FVyQuery_GetErc20TokenByWalletAddress& Query, const FVyOnGetErc20TokenByWalletAddressCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/balance/tokens/{2}"), {VyUtils::EnumToString(Chain), WalletAddress, Token}),
		true);
		true,

	Context.SetEndpointId(384703191);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetErc20TokenByWalletAddressResponse, FVyErc20TokenDto, FVyOnGetErc20TokenByWalletAddressCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetTransactions(const FVyQuery_GetTransactions& Query, const FVyOnGetTransactionsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-176412029);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetTransactionsResponse, FVyTransactionDto, FVyOnGetTransactionsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateTransaction_ContractExecution(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_ContractExecutionRequest& Params, const FVyOnCreateTransaction_ContractExecutionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateTransaction_ContractExecutionResponse, FVyTransactionResultDto, FVyOnCreateTransaction_ContractExecutionCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateTransaction_GasTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_GasTransferRequest& Params, const FVyOnCreateTransaction_GasTransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateTransaction_GasTransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_GasTransferCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateTransaction_MultiTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_MultiTransferRequest& Params, const FVyOnCreateTransaction_MultiTransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateTransaction_MultiTransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_MultiTransferCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateTransaction_NftTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_NftTransferRequest& Params, const FVyOnCreateTransaction_NftTransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateTransaction_NftTransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_NftTransferCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateTransaction_TokenTransfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_TokenTransferRequest& Params, const FVyOnCreateTransaction_TokenTransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateTransaction_TokenTransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_TokenTransferCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateTransaction_Transfer(const FVyUserAuth& SigningMethod, const FVyCreateTransaction_TransferRequest& Params, const FVyOnCreateTransaction_TransferCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions"),
		true);
		true,

	Context.SetEndpointId(-1656168480);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateTransaction_TransferResponse, FVyTransactionResultDto, FVyOnCreateTransaction_TransferCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ConfirmTransaction(FString Id, const FVyUserAuth& SigningMethod, const FVyConfirmTransactionRequest& Params, const FVyOnConfirmTransactionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/transactions/{0}/confirm"), {Id}),
		true);
		true,

	Context.SetEndpointId(865251535);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyConfirmTransactionResponse, FVyConfirmTransactionResultDto, FVyOnConfirmTransactionCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ExecuteTransactionByUuid(FString Id, const FVyUserAuth& SigningMethod, const FVyExecuteTransactionByUuidRequest& Params, const FVyOnExecuteTransactionByUuidCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/transactions/{0}/execute"), {Id}),
		true);
		true,

	Context.SetEndpointId(1978671489);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyExecuteTransactionByUuidResponse, FVyTransactionResultDto, FVyOnExecuteTransactionByUuidCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ExecuteTransaction(const FVyUserAuth& SigningMethod, const FVyExecuteTransactionRequest& Params, const FVyOnExecuteTransactionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions/execute"),
		true);
		true,

	Context.SetEndpointId(1978671489);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyExecuteTransactionResponse, FVyTransactionResultDto, FVyOnExecuteTransactionCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetTransactionStatus(EVyChain Chain, FString TransactionHash, const FVyQuery_GetTransactionStatus& Query, const FVyOnGetTransactionStatusCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/transactions/{0}/{1}/status"), {VyUtils::EnumToString(Chain), TransactionHash}),
		true);
		true,

	Context.SetEndpointId(-2058874686);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetTransactionStatusResponse, FVyTransactionStatusDto, FVyOnGetTransactionStatusCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetGasPrice(EVyChain Chain, const FVyOnGetGasPriceCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/transactions/{0}/fees"), {VyUtils::EnumToString(Chain)}),
		true);
		true,

	Context.SetEndpointId(1141009225);

	VenlyCore->ExecuteRequest_BP<FVyGetGasPriceResponse, FVyJsonToken, FVyOnGetGasPriceCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetSignatureInfo(const FVyQuery_GetSignatureInfo& Query, const FVyOnGetSignatureInfoCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/signatures"),
		true);
		true,

	Context.SetEndpointId(1663662699);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetSignatureInfoResponse, FVySignatureInfoDto, FVyOnGetSignatureInfoCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CreateSignature(const FVyUserAuth& SigningMethod, const FVyCreateSignatureRequest& Params, const FVyOnCreateSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/signatures"),
		true);
		true,

	Context.SetEndpointId(-2126918652);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateSignatureResponse, FVyCreateSignatureOneOf, FVyOnCreateSignatureCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ConfirmSignature(FString Id, const FVyConfirmSignatureRequest& Params, const FVyOnConfirmSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/confirm"), {Id}),
		true);
		true,

	Context.SetEndpointId(111077355);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyConfirmSignatureResponse, FVySignatureInfoDto, FVyOnConfirmSignatureCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::SignSignatureById_HexSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_HexSignatureRequest& Params, const FVyOnSignSignatureById_HexSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/sign"), {Id}),
		true);
		true,

	Context.SetEndpointId(1392347393);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVySignSignatureById_HexSignatureResponse, FVyHexSignatureDto, FVyOnSignSignatureById_HexSignatureCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::SignSignatureById_RawSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_RawSignatureRequest& Params, const FVyOnSignSignatureById_RawSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/sign"), {Id}),
		true);
		true,

	Context.SetEndpointId(1392347393);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVySignSignatureById_RawSignatureResponse, FVyRawSignatureDto, FVyOnSignSignatureById_RawSignatureCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::SignSignatureById_SubmittedAndSignedTransactionSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_SubmittedAndSignedTransactionSignatureRequest& Params, const FVyOnSignSignatureById_SubmittedAndSignedTransactionSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/sign"), {Id}),
		true);
		true,

	Context.SetEndpointId(1392347393);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVySignSignatureById_SubmittedAndSignedTransactionSignatureResponse, FVySubmittedAndSignedTransactionSignatureDto, FVyOnSignSignatureById_SubmittedAndSignedTransactionSignatureCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::SignSignatureById_TransactionSignature(FString Id, const FVyUserAuth& SigningMethod, const FVySignSignatureById_TransactionSignatureRequest& Params, const FVyOnSignSignatureById_TransactionSignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}/sign"), {Id}),
		true);
		true,

	Context.SetEndpointId(1392347393);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVySignSignatureById_TransactionSignatureResponse, FVyTransactionSignatureDto, FVyOnSignSignatureById_TransactionSignatureCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::BuildSignatureRequest_Eip712(const FVyBuildSignatureRequest_Eip712Request& Params, const FVyOnBuildSignatureRequest_Eip712CompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/signatures/build"),
		true);
		true,

	Context.SetEndpointId(1701533365);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyBuildSignatureRequest_Eip712Response, FVyBuildSignatureResultDto, FVyOnBuildSignatureRequest_Eip712CompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::BuildSignatureRequest_Message(const FVyBuildSignatureRequest_MessageRequest& Params, const FVyOnBuildSignatureRequest_MessageCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/signatures/build"),
		true);
		true,

	Context.SetEndpointId(1701533365);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyBuildSignatureRequest_MessageResponse, FVyBuildSignatureResultDto, FVyOnBuildSignatureRequest_MessageCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::VerifySignature(const FVyVerifySignatureRequest& Params, const FVyOnVerifySignatureCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/signatures/verification"),
		true);
		true,

	Context.SetEndpointId(452343582);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyVerifySignatureResponse, bool, FVyOnVerifySignatureCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetSignatureInfoById(FString Id, const FVyOnGetSignatureInfoByIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}"), {Id}),
		true);
		true,

	Context.SetEndpointId(1663662699);

	VenlyCore->ExecuteRequest_BP<FVyGetSignatureInfoByIdResponse, FVySignatureInfoDto, FVyOnGetSignatureInfoByIdCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::DeleteSignature(FString Id, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/signatures/{0}"), {Id}),
		false);
		true,

	Context.SetEndpointId(-1985982494);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ResubmitTransaction(const FVyUserAuth& SigningMethod, const FVyResubmitTransactionRequest& Params, const FVyOnResubmitTransactionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions/resubmit"),
		true);
		true,

	Context.SetEndpointId(-1324725804);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyResubmitTransactionResponse, FVyTransactionResultDto, FVyOnResubmitTransactionCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::CancelTransaction(const FVyUserAuth& SigningMethod, const FVyCancelTransactionRequest& Params, const FVyOnCancelTransactionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/transactions/cancel"),
		true);
		true,

	Context.SetEndpointId(230480705);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCancelTransactionResponse, FVyTransactionResultDto, FVyOnCancelTransactionCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::ReadContract(const FVyReadContractRequest& Params, const FVyOnReadContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/contracts/read"),
		true);
		true,

	Context.SetEndpointId(1318670158);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyReadContractResponse, FVyReadContractResultDto, FVyOnReadContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::EncodeContract(const FVyEncodeContractRequest& Params, const FVyOnEncodeContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/contracts/abi/encode"),
		true);
		true,

	Context.SetEndpointId(-1549656341);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyEncodeContractResponse, FVyContractEncodeResultDto, FVyOnEncodeContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::DecodeContract(const FVyDecodeContractRequest& Params, const FVyOnDecodeContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/contracts/abi/decode"),
		true);
		true,

	Context.SetEndpointId(735687029);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyDecodeContractResponse, FVyContractDecodeResultDto, FVyOnDecodeContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::LinkWalletToUser(FString Id, const FVyUserAuth& SigningMethod, const FVyLinkWalletToUserRequest& Params, const FVyOnLinkWalletToUserCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/user"), {Id}),
		true);
		true,

	Context.SetEndpointId(1312742391);
	Context.SetUserAuth(SigningMethod);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyLinkWalletToUserResponse, FVyWalletDto, FVyOnLinkWalletToUserCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetNftsByWalletId(FString WalletId, const FVyQuery_GetNftsByWalletId& Query, const FVyOnGetNftsByWalletIdCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/nonfungibles"), {WalletId}),
		true);
		true,

	Context.SetEndpointId(-1451664189);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetNftsByWalletIdResponse, FVyNftDto, FVyOnGetNftsByWalletIdCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetNftBalances(const FVyQuery_GetNftBalances& Query, const FVyOnGetNftBalancesCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/wallets/nonfungibles"),
		true);
		true,

	Context.SetEndpointId(1589983682);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetNftBalancesResponse, FVyNftBalanceDto, FVyOnGetNftBalancesCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetNftsByWalletAddress(EVyChain Chain, FString WalletAddress, const FVyQuery_GetNftsByWalletAddress& Query, const FVyOnGetNftsByWalletAddressCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/{0}/{1}/nonfungibles"), {VyUtils::EnumToString(Chain), WalletAddress}),
		true);
		true,

	Context.SetEndpointId(-1451664189);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetNftsByWalletAddressResponse, FVyNftDto, FVyOnGetNftsByWalletAddressCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetNftContract(EVyChain Chain, FString ContractAddress, const FVyQuery_GetNftContract& Query, const FVyOnGetNftContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/nonfungibles/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(557648341);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetNftContractResponse, FVyNftContractDto, FVyOnGetNftContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetNft(EVyChain Chain, FString ContractAddress, FString TokenId, const FVyOnGetNftCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/nonfungibles/{0}/{1}/{2}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(667587495);

	VenlyCore->ExecuteRequest_BP<FVyGetNftResponse, FVyNftDto, FVyOnGetNftCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetWalletsContainingTokenIdFrom(EVyChain Chain, FString ContractAddress, FString TokenId, const FVyQuery_GetWalletsContainingTokenIdFrom& Query, const FVyOnGetWalletsContainingTokenIdFromCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/nonfungibles/{0}/{1}/{2}/wallets"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(1773273997);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetWalletsContainingTokenIdFromResponse, FVyWalletBalanceDto, FVyOnGetWalletsContainingTokenIdFromCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetTokenAllowancesForHedera(FString WalletAddress, const FVyQuery_GetTokenAllowancesForHedera& Query, const FVyOnGetTokenAllowancesForHederaCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/wallets/HEDERA/{0}/nonfungibles/allowances"), {WalletAddress}),
		true);
		true,

	Context.SetEndpointId(-744555566);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetTokenAllowancesForHederaResponse, FVyHederaNonFungibleAllowanceDto, FVyOnGetTokenAllowancesForHederaCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetWalletsContainingTokensFrom(FString Chain, FString Address, const FVyQuery_GetWalletsContainingTokensFrom& Query, const FVyOnGetWalletsContainingTokensFromCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/contracts/{0}/{1}/wallets"), {Chain, Address}),
		true);
		true,

	Context.SetEndpointId(-1292476960);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetWalletsContainingTokensFromResponse, FVyWalletBalanceDto, FVyOnGetWalletsContainingTokensFromCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetBlockchainInfo(EVyChain Chain, const FVyOnGetBlockchainInfoCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/chains/{0}"), {VyUtils::EnumToString(Chain)}),
		true);
		true,

	Context.SetEndpointId(528312972);

	VenlyCore->ExecuteRequest_BP<FVyGetBlockchainInfoResponse, FVyBlockchainInfoDto, FVyOnGetBlockchainInfoCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetSupportedWalletChains(const FVyOnGetSupportedWalletChainsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/chains"),
		true);
		true,

	Context.SetEndpointId(1620405811);

	VenlyCore->ExecuteRequest_BP<FVyGetSupportedWalletChainsResponse, EVyChain, FVyOnGetSupportedWalletChainsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyWalletAPI_BP::GetPublicKey(const FVyOnGetPublicKeyCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/security"),
		true);
		true,

	Context.SetEndpointId(2129470871);

	VenlyCore->ExecuteRequest_BP<FVyGetPublicKeyResponse, FVySecuritySpecificationDto, FVyOnGetPublicKeyCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}
