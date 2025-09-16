#include "AutoGen/VyTokenAPI_BP.h"
#include "HttpModule.h"
#include "VyCore.h"
#include "Utils/VyUtils.h"

void UVyTokenAPI_BP::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	VenlyCore = Cast<UVyCore>(Collection.InitializeDependency(UVyCore::StaticClass()));
}

void UVyTokenAPI_BP::GetSupportedErc1155Chains(const FVyOnGetSupportedErc1155ChainsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/chains"),
		true);
		true,

	Context.SetEndpointId(1550056011);

	VenlyCore->ExecuteRequest_BP<FVyGetSupportedErc1155ChainsResponse, EVyChain, FVyOnGetSupportedErc1155ChainsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetCompanyWallets(const FVyQuery_GetCompanyWallets& Query, const FVyOnGetCompanyWalletsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/wallets"),
		true);
		true,

	Context.SetEndpointId(840257834);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetCompanyWalletsResponse, FVyCompanyWalletBalanceDto, FVyOnGetCompanyWalletsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetCompanyWalletsByChain(EVyChain Chain, const FVyQuery_GetCompanyWalletsByChain& Query, const FVyOnGetCompanyWalletsByChainCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/wallets/{0}"), {VyUtils::EnumToString(Chain)}),
		true);
		true,

	Context.SetEndpointId(840257834);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetCompanyWalletsByChainResponse, FVyCompanyWalletBalanceDto, FVyOnGetCompanyWalletsByChainCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::DeleteCompanyWallet(EVyChain Chain, FString Address, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/wallets/{0}/{1}"), {VyUtils::EnumToString(Chain), Address}),
		false);
		true,

	Context.SetEndpointId(-700048496);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155Contracts(const FVyQuery_GetErc1155Contracts& Query, const FVyOnGetErc1155ContractsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/contracts"),
		true);
		true,

	Context.SetEndpointId(-2000214671);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155ContractsResponse, FVyErc1155ContractDto, FVyOnGetErc1155ContractsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155ContractMetadata(EVyChain Chain, FString ContractAddress, const FVyOnGetErc1155ContractMetadataCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(1290956588);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155ContractMetadataResponse, FVyErc1155TokenContractMetadataDto, FVyOnGetErc1155ContractMetadataCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UpdateErc1155ContractMetadata(EVyChain Chain, FString ContractAddress, const FVyUpdateErc1155ContractMetadataRequest& Params, const FVyOnUpdateErc1155ContractMetadataCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PATCH(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(-1839282258);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateErc1155ContractMetadataResponse, FVyErc1155TokenContractMetadataDto, FVyOnUpdateErc1155ContractMetadataCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155TokenTypes(EVyChain Chain, FString ContractAddress, const FVyOnGetErc1155TokenTypesCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(-1648228799);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155TokenTypesResponse, FVyErc1155TokenTypeSummaryDto, FVyOnGetErc1155TokenTypesCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetSuiTokenTypes(FString Chain, FString ContractAddress, const FVyOnGetSuiTokenTypesCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/contracts/{0}/{1}/token-types"), {Chain, ContractAddress}),
		true);
		true,

	Context.SetEndpointId(719156751);

	VenlyCore->ExecuteRequest_BP<FVyGetSuiTokenTypesResponse, FVyErc1155TokenTypeSummaryDto, FVyOnGetSuiTokenTypesCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155TokenTypeMetadata(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyOnGetErc1155TokenTypeMetadataCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types/{2}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress, TokenTypeId}),
		true);
		true,

	Context.SetEndpointId(649912903);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155TokenTypeMetadataResponse, FVyMetadataDto, FVyOnGetErc1155TokenTypeMetadataCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UpdateErc1155TokenTypeMetadata(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyUpdateErc1155TokenTypeMetadataRequest& Params, const FVyOnUpdateErc1155TokenTypeMetadataCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types/{2}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress, TokenTypeId}),
		true);
		true,

	Context.SetEndpointId(164486019);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateErc1155TokenTypeMetadataResponse, FVyMetadataDto, FVyOnUpdateErc1155TokenTypeMetadataCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155Tokens(EVyChain Chain, FString ContractAddress, const FVyQuery_GetErc1155Tokens& Query, const FVyOnGetErc1155TokensCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(594887587);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155TokensResponse, FVyErc1155TokenDto, FVyOnGetErc1155TokensCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155TokenMetadata(EVyChain Chain, FString ContractAddress, int TokenId, const FVyOnGetErc1155TokenMetadataCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(-1335570750);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155TokenMetadataResponse, FVyMetadataDto, FVyOnGetErc1155TokenMetadataCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UpdateErc1155TokenProperty(EVyChain Chain, FString ContractAddress, int TokenId, EVyTokenPropertyType PropertyName, const FVyUpdateErc1155TokenPropertyRequest& Params, const FVyOnUpdateErc1155TokenPropertyCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/{3}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId, VyUtils::EnumToString(PropertyName)}),
		true);
		true,

	Context.SetEndpointId(1174744848);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateErc1155TokenPropertyResponse, FVyMetadataDto, FVyOnUpdateErc1155TokenPropertyCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::DeleteErc1155TokenProperty(EVyChain Chain, FString ContractAddress, int TokenId, EVyTokenPropertyType PropertyName, const FVyOnDeleteErc1155TokenPropertyCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/{3}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId, VyUtils::EnumToString(PropertyName)}),
		true);
		true,

	Context.SetEndpointId(-1573872047);

	VenlyCore->ExecuteRequest_BP<FVyDeleteErc1155TokenPropertyResponse, FVyMetadataDto, FVyOnDeleteErc1155TokenPropertyCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::AddErc1155TokenAttribute(EVyChain Chain, FString ContractAddress, int TokenId, const FVyAddErc1155TokenAttributeRequest& Params, const FVyOnAddErc1155TokenAttributeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/attributes"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(1634315397);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyAddErc1155TokenAttributeResponse, FVyMetadataDto, FVyOnAddErc1155TokenAttributeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UpdateErc1155TokenAttribute(EVyChain Chain, FString ContractAddress, int TokenId, FString AttributeName, const FVyUpdateErc1155TokenAttributeRequest& Params, const FVyOnUpdateErc1155TokenAttributeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/attributes/{3}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId, AttributeName}),
		true);
		true,

	Context.SetEndpointId(-1018273283);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateErc1155TokenAttributeResponse, FVyMetadataDto, FVyOnUpdateErc1155TokenAttributeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::DeleteErc1155TokenAttribute(EVyChain Chain, FString ContractAddress, int TokenId, FString AttributeName, const FVyOnDeleteErc1155TokenAttributeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/attributes/{3}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId, AttributeName}),
		true);
		true,

	Context.SetEndpointId(656934365);

	VenlyCore->ExecuteRequest_BP<FVyDeleteErc1155TokenAttributeResponse, FVyMetadataDto, FVyOnDeleteErc1155TokenAttributeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UpdateErc1155TokenAnimationUrls(EVyChain Chain, FString ContractAddress, int TokenId, const FVyUpdateErc1155TokenAnimationUrlsRequest& Params, const FVyOnUpdateErc1155TokenAnimationUrlsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/animationUrls"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(616255742);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateErc1155TokenAnimationUrlsResponse, FVyMetadataDto, FVyOnUpdateErc1155TokenAnimationUrlsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::DeleteErc1155TokenAnimationUrls(EVyChain Chain, FString ContractAddress, int TokenId, const FVyOnDeleteErc1155TokenAnimationUrlsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/animationUrls"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(1891483968);

	VenlyCore->ExecuteRequest_BP<FVyDeleteErc1155TokenAnimationUrlsResponse, FVyMetadataDto, FVyOnDeleteErc1155TokenAnimationUrlsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetSuiTokenMints(const FVyQuery_GetSuiTokenMints& Query, const FVyOnGetSuiTokenMintsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/sui/nft/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(657658820);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetSuiTokenMintsResponse, FVyErc1155TokenMintInfoDto, FVyOnGetSuiTokenMintsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::MintSuiTokens(const FVyMintSuiTokensRequest& Params, const FVyOnMintSuiTokensCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/sui/nft/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(1950582492);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyMintSuiTokensResponse, FVyMintErc1155TokensResultDto, FVyOnMintSuiTokensCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155TokenMints(const FVyQuery_GetErc1155TokenMints& Query, const FVyOnGetErc1155TokenMintsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(355968497);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155TokenMintsResponse, FVyErc1155TokenMintInfoDto, FVyOnGetErc1155TokenMintsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::MintErc1155Tokens(const FVyMintErc1155TokensRequest& Params, const FVyOnMintErc1155TokensCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(-445260513);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyMintErc1155TokensResponse, FVyMintErc1155TokensResultDto, FVyOnMintErc1155TokensCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::CreateErc1155TokenType(const FVyCreateErc1155TokenTypeRequest& Params, const FVyOnCreateErc1155TokenTypeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/token-types/creations"),
		true);
		true,

	Context.SetEndpointId(1732812828);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateErc1155TokenTypeResponse, FVyCreateErc1155TokenTypeResultDto, FVyOnCreateErc1155TokenTypeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::CreateSuiTokenType(const FVyCreateSuiTokenTypeRequest& Params, const FVyOnCreateSuiTokenTypeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/sui/nft/token-types/creations"),
		true);
		true,

	Context.SetEndpointId(-932771294);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateSuiTokenTypeResponse, FVyCreateErc1155TokenTypeResultDto, FVyOnCreateSuiTokenTypeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UploadMedia(const FVyUploadMediaRequest& Params, const FVyOnUploadMediaCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/media"),
		true);
		true,

	Context.SetEndpointId(549978523);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUploadMediaResponse, FVyErc1155TokenMediaDto, FVyOnUploadMediaCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UploadImage(const FVyUploadImageRequest& Params, const FVyOnUploadImageCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/images"),
		true);
		true,

	Context.SetEndpointId(-439475971);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUploadImageResponse, FVyErc1155TokenImageDto, FVyOnUploadImageCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::CreateErc1155Contract(const FVyCreateErc1155ContractRequest& Params, const FVyOnCreateErc1155ContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/contracts/deployments"),
		true);
		true,

	Context.SetEndpointId(-40930435);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateErc1155ContractResponse, FVyDeployedErc1155ContractDto, FVyOnCreateErc1155ContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::CreateSuiContract(const FVyCreateSuiContractRequest& Params, const FVyOnCreateSuiContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/sui/nft/contracts/deployments"),
		true);
		true,

	Context.SetEndpointId(-693123797);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateSuiContractResponse, FVyDeployedErc1155ContractDto, FVyOnCreateSuiContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetDeployedErc1155Contract(FString DeploymentId, const FVyOnGetDeployedErc1155ContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/deployments/{0}"), {DeploymentId}),
		true);
		true,

	Context.SetEndpointId(-73680286);

	VenlyCore->ExecuteRequest_BP<FVyGetDeployedErc1155ContractResponse, FVyDeployedErc1155ContractDto, FVyOnGetDeployedErc1155ContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetDeployedSuiContract(FString DeploymentId, const FVyOnGetDeployedSuiContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/contracts/deployments/{0}"), {DeploymentId}),
		true);
		true,

	Context.SetEndpointId(-1592450554);

	VenlyCore->ExecuteRequest_BP<FVyGetDeployedSuiContractResponse, FVyDeployedErc1155ContractDto, FVyOnGetDeployedSuiContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UpdateErc1155ContractOwner(EVyChain Chain, FString ContractAddress, const FVyUpdateErc1155ContractOwnerRequest& Params, const FVyOnUpdateErc1155ContractOwnerCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/owner"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(397419781);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateErc1155ContractOwnerResponse, FVyTransactionHashResultDto, FVyOnUpdateErc1155ContractOwnerCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UpdateErc1155ContractRoyalties(EVyChain Chain, FString ContractAddress, const FVyUpdateErc1155ContractRoyaltiesRequest& Params, const FVyOnUpdateErc1155ContractRoyaltiesCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/royalties"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(-2028261497);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateErc1155ContractRoyaltiesResponse, FVyTransactionHashResultDto, FVyOnUpdateErc1155ContractRoyaltiesCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155TokenMint(FString MintId, const FVyOnGetErc1155TokenMintCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/tokens/mints/{0}"), {MintId}),
		true);
		true,

	Context.SetEndpointId(215598266);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155TokenMintResponse, FVyErc1155TokenMintDto, FVyOnGetErc1155TokenMintCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetSuiTokenMint(FString MintId, const FVyOnGetSuiTokenMintCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/tokens/mints/{0}"), {MintId}),
		true);
		true,

	Context.SetEndpointId(-893870359);

	VenlyCore->ExecuteRequest_BP<FVyGetSuiTokenMintResponse, FVyErc1155TokenMintDto, FVyOnGetSuiTokenMintCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::CheckErc1155TokenType(FString CreationId, const FVyOnCheckErc1155TokenTypeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/token-types/creations/{0}"), {CreationId}),
		true);
		true,

	Context.SetEndpointId(-1183967885);

	VenlyCore->ExecuteRequest_BP<FVyCheckErc1155TokenTypeResponse, FVyCheckErc1155TokenTypeResultDto, FVyOnCheckErc1155TokenTypeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::CheckSuiTokenType(FString CreationId, const FVyOnCheckSuiTokenTypeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/token-types/creations/{0}"), {CreationId}),
		true);
		true,

	Context.SetEndpointId(-859865480);

	VenlyCore->ExecuteRequest_BP<FVyCheckSuiTokenTypeResponse, FVyCheckErc1155TokenTypeResultDto, FVyOnCheckSuiTokenTypeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155Contract(EVyChain Chain, FString ContractAddress, const FVyOnGetErc1155ContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(379579246);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155ContractResponse, FVyErc1155ContractDto, FVyOnGetErc1155ContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::ArchiveErc1155Contract(EVyChain Chain, FString ContractAddress, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		false);
		true,

	Context.SetEndpointId(193310681);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155Token(FString ContractAddress, int TokenId, EVyChain Chain, const FVyOnGetErc1155TokenCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{2}/{0}/tokens/{1}"), {ContractAddress, TokenId, VyUtils::EnumToString(Chain)}),
		true);
		true,

	Context.SetEndpointId(-344956872);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155TokenResponse, FVyErc1155TokenDto, FVyOnGetErc1155TokenCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::ArchiveErc1155Token(EVyChain Chain, FString ContractAddress, int TokenId, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		false);
		true,

	Context.SetEndpointId(-1465053070);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc1155TokenType(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyOnGetErc1155TokenTypeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types/{2}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenTypeId}),
		true);
		true,

	Context.SetEndpointId(-2146949278);

	VenlyCore->ExecuteRequest_BP<FVyGetErc1155TokenTypeResponse, FVyErc1155TokenTypeDto, FVyOnGetErc1155TokenTypeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::DeleteErc1155TokenType(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types/{2}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenTypeId}),
		false);
		true,

	Context.SetEndpointId(1633340106);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetSuiTokenType(FString Chain, FString ContractAddress, int TokenTypeId, const FVyOnGetSuiTokenTypeCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/contracts/{0}/{1}/token-types/{2}"), {Chain, ContractAddress, TokenTypeId}),
		true);
		true,

	Context.SetEndpointId(1591264933);

	VenlyCore->ExecuteRequest_BP<FVyGetSuiTokenTypeResponse, FVyErc1155TokenTypeDto, FVyOnGetSuiTokenTypeCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::ArchiveSuiTokenType(FString Chain, FString ContractAddress, int TokenTypeId, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/contracts/{0}/{1}/token-types/{2}"), {Chain, ContractAddress, TokenTypeId}),
		false);
		true,

	Context.SetEndpointId(566562912);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::CheckHealthTokenApi(const FVyOnCheckHealthTokenApiCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/actuator/health"),
		false);
		true,

	Context.SetEndpointId(522635017);

	VenlyCore->ExecuteRequest_BP<FVyCheckHealthTokenApiResponse, FVyTokenApiHealthDto, FVyOnCheckHealthTokenApiCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetSupportedErc20Chains(const FVyOnGetSupportedErc20ChainsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc20/chains"),
		true);
		true,

	Context.SetEndpointId(249592502);

	VenlyCore->ExecuteRequest_BP<FVyGetSupportedErc20ChainsResponse, EVyChain, FVyOnGetSupportedErc20ChainsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::CreateErc20Contract(const FVyCreateErc20ContractRequest& Params, const FVyOnCreateErc20ContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc20/contracts/deployments"),
		true);
		true,

	Context.SetEndpointId(1960179748);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateErc20ContractResponse, FVyDeployedErc20ContractDto, FVyOnCreateErc20ContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetDeployedErc20Contract(FString DeploymentId, const FVyOnGetDeployedErc20ContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/contracts/deployments/{0}"), {DeploymentId}),
		true);
		true,

	Context.SetEndpointId(-1600705162);

	VenlyCore->ExecuteRequest_BP<FVyGetDeployedErc20ContractResponse, FVyDeployedErc20ContractDto, FVyOnGetDeployedErc20ContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::MintErc20Tokens(const FVyMintErc20TokensRequest& Params, const FVyOnMintErc20TokensCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc20/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(-1029701588);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyMintErc20TokensResponse, FVyMintErc20TokensResultDto, FVyOnMintErc20TokensCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc20TokenMints(const FVyQuery_GetErc20TokenMints& Query, const FVyOnGetErc20TokenMintsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc20/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(850573534);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetErc20TokenMintsResponse, FVyErc20TokenMintSummaryDto, FVyOnGetErc20TokenMintsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc20TokenMint(FString MintId, const FVyOnGetErc20TokenMintCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/tokens/mints/{0}"), {MintId}),
		true);
		true,

	Context.SetEndpointId(1141714979);

	VenlyCore->ExecuteRequest_BP<FVyGetErc20TokenMintResponse, FVyErc20TokenMintDto, FVyOnGetErc20TokenMintCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc20Contracts(const FVyQuery_GetErc20Contracts& Query, const FVyOnGetErc20ContractsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc20/contracts"),
		true);
		true,

	Context.SetEndpointId(1571961303);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest_BP<FVyGetErc20ContractsResponse, FVyErc20TokenContractDto, FVyOnGetErc20ContractsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::GetErc20Contract(EVyChain Chain, FString ContractAddress, const FVyOnGetErc20ContractCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/contracts/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(-741152805);

	VenlyCore->ExecuteRequest_BP<FVyGetErc20ContractResponse, FVyErc20TokenContractDto, FVyOnGetErc20ContractCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::ArchiveErc20Contract(EVyChain Chain, FString ContractAddress, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/contracts/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		false);
		true,

	Context.SetEndpointId(1422759508);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyTokenAPI_BP::UpdateErc20ContractOwner(EVyChain Chain, FString ContractAddress, const FVyUpdateErc20ContractOwnerRequest& Params, const FVyOnUpdateErc20ContractOwnerCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/contracts/{0}/{1}/owner"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(1849427648);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateErc20ContractOwnerResponse, FVyTransactionHashResultDto, FVyOnUpdateErc20ContractOwnerCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}
