#include "AutoGen/VyTokenAPI.h"
#include "HttpModule.h"
#include "VyCore.h"
#include "Utils/VyUtils.h"

void UVyTokenAPI::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	VenlyCore = Cast<UVyCore>(Collection.InitializeDependency(UVyCore::StaticClass()));
}

void UVyTokenAPI::GetSupportedErc1155Chains(const FVyOnGetSupportedErc1155ChainsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/chains"),
		true);
		true,

	Context.SetEndpointId(1550056011);

	VenlyCore->ExecuteRequest<FVyGetSupportedErc1155ChainsResponse, EVyChain, FVyOnGetSupportedErc1155ChainsComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetCompanyWallets(const FVyQuery_GetCompanyWallets& Query, const FVyOnGetCompanyWalletsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/wallets"),
		true);
		true,

	Context.SetEndpointId(840257834);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetCompanyWalletsResponse, FVyCompanyWalletBalanceDto, FVyOnGetCompanyWalletsComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetCompanyWalletsByChain(EVyChain Chain, const FVyQuery_GetCompanyWalletsByChain& Query, const FVyOnGetCompanyWalletsByChainComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/wallets/{0}"), {VyUtils::EnumToString(Chain)}),
		true);
		true,

	Context.SetEndpointId(840257834);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetCompanyWalletsByChainResponse, FVyCompanyWalletBalanceDto, FVyOnGetCompanyWalletsByChainComplete>(Context, OnComplete);
}

void UVyTokenAPI::DeleteCompanyWallet(EVyChain Chain, FString Address, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/wallets/{0}/{1}"), {VyUtils::EnumToString(Chain), Address}),
		false);
		true,

	Context.SetEndpointId(-700048496);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155Contracts(const FVyQuery_GetErc1155Contracts& Query, const FVyOnGetErc1155ContractsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/contracts"),
		true);
		true,

	Context.SetEndpointId(-2000214671);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetErc1155ContractsResponse, FVyErc1155ContractDto, FVyOnGetErc1155ContractsComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155ContractMetadata(EVyChain Chain, FString ContractAddress, const FVyOnGetErc1155ContractMetadataComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(1290956588);

	VenlyCore->ExecuteRequest<FVyGetErc1155ContractMetadataResponse, FVyErc1155TokenContractMetadataDto, FVyOnGetErc1155ContractMetadataComplete>(Context, OnComplete);
}

void UVyTokenAPI::UpdateErc1155ContractMetadata(EVyChain Chain, FString ContractAddress, const FVyUpdateErc1155ContractMetadataRequest& Params, const FVyOnUpdateErc1155ContractMetadataComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PATCH(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(-1839282258);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateErc1155ContractMetadataResponse, FVyErc1155TokenContractMetadataDto, FVyOnUpdateErc1155ContractMetadataComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155TokenTypes(EVyChain Chain, FString ContractAddress, const FVyOnGetErc1155TokenTypesComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(-1648228799);

	VenlyCore->ExecuteRequest<FVyGetErc1155TokenTypesResponse, FVyErc1155TokenTypeSummaryDto, FVyOnGetErc1155TokenTypesComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetSuiTokenTypes(FString Chain, FString ContractAddress, const FVyOnGetSuiTokenTypesComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/contracts/{0}/{1}/token-types"), {Chain, ContractAddress}),
		true);
		true,

	Context.SetEndpointId(719156751);

	VenlyCore->ExecuteRequest<FVyGetSuiTokenTypesResponse, FVyErc1155TokenTypeSummaryDto, FVyOnGetSuiTokenTypesComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155TokenTypeMetadata(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyOnGetErc1155TokenTypeMetadataComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types/{2}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress, TokenTypeId}),
		true);
		true,

	Context.SetEndpointId(649912903);

	VenlyCore->ExecuteRequest<FVyGetErc1155TokenTypeMetadataResponse, FVyMetadataDto, FVyOnGetErc1155TokenTypeMetadataComplete>(Context, OnComplete);
}

void UVyTokenAPI::UpdateErc1155TokenTypeMetadata(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyUpdateErc1155TokenTypeMetadataRequest& Params, const FVyOnUpdateErc1155TokenTypeMetadataComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types/{2}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress, TokenTypeId}),
		true);
		true,

	Context.SetEndpointId(164486019);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateErc1155TokenTypeMetadataResponse, FVyMetadataDto, FVyOnUpdateErc1155TokenTypeMetadataComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155Tokens(EVyChain Chain, FString ContractAddress, const FVyQuery_GetErc1155Tokens& Query, const FVyOnGetErc1155TokensComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(594887587);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetErc1155TokensResponse, FVyErc1155TokenDto, FVyOnGetErc1155TokensComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155TokenMetadata(EVyChain Chain, FString ContractAddress, int TokenId, const FVyOnGetErc1155TokenMetadataComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(-1335570750);

	VenlyCore->ExecuteRequest<FVyGetErc1155TokenMetadataResponse, FVyMetadataDto, FVyOnGetErc1155TokenMetadataComplete>(Context, OnComplete);
}

void UVyTokenAPI::UpdateErc1155TokenProperty(EVyChain Chain, FString ContractAddress, int TokenId, EVyTokenPropertyType PropertyName, const FVyUpdateErc1155TokenPropertyRequest& Params, const FVyOnUpdateErc1155TokenPropertyComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/{3}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId, VyUtils::EnumToString(PropertyName)}),
		true);
		true,

	Context.SetEndpointId(1174744848);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateErc1155TokenPropertyResponse, FVyMetadataDto, FVyOnUpdateErc1155TokenPropertyComplete>(Context, OnComplete);
}

void UVyTokenAPI::DeleteErc1155TokenProperty(EVyChain Chain, FString ContractAddress, int TokenId, EVyTokenPropertyType PropertyName, const FVyOnDeleteErc1155TokenPropertyComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/{3}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId, VyUtils::EnumToString(PropertyName)}),
		true);
		true,

	Context.SetEndpointId(-1573872047);

	VenlyCore->ExecuteRequest<FVyDeleteErc1155TokenPropertyResponse, FVyMetadataDto, FVyOnDeleteErc1155TokenPropertyComplete>(Context, OnComplete);
}

void UVyTokenAPI::AddErc1155TokenAttribute(EVyChain Chain, FString ContractAddress, int TokenId, const FVyAddErc1155TokenAttributeRequest& Params, const FVyOnAddErc1155TokenAttributeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/attributes"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(1634315397);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyAddErc1155TokenAttributeResponse, FVyMetadataDto, FVyOnAddErc1155TokenAttributeComplete>(Context, OnComplete);
}

void UVyTokenAPI::UpdateErc1155TokenAttribute(EVyChain Chain, FString ContractAddress, int TokenId, FString AttributeName, const FVyUpdateErc1155TokenAttributeRequest& Params, const FVyOnUpdateErc1155TokenAttributeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/attributes/{3}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId, AttributeName}),
		true);
		true,

	Context.SetEndpointId(-1018273283);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateErc1155TokenAttributeResponse, FVyMetadataDto, FVyOnUpdateErc1155TokenAttributeComplete>(Context, OnComplete);
}

void UVyTokenAPI::DeleteErc1155TokenAttribute(EVyChain Chain, FString ContractAddress, int TokenId, FString AttributeName, const FVyOnDeleteErc1155TokenAttributeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/attributes/{3}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId, AttributeName}),
		true);
		true,

	Context.SetEndpointId(656934365);

	VenlyCore->ExecuteRequest<FVyDeleteErc1155TokenAttributeResponse, FVyMetadataDto, FVyOnDeleteErc1155TokenAttributeComplete>(Context, OnComplete);
}

void UVyTokenAPI::UpdateErc1155TokenAnimationUrls(EVyChain Chain, FString ContractAddress, int TokenId, const FVyUpdateErc1155TokenAnimationUrlsRequest& Params, const FVyOnUpdateErc1155TokenAnimationUrlsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/animationUrls"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(616255742);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateErc1155TokenAnimationUrlsResponse, FVyMetadataDto, FVyOnUpdateErc1155TokenAnimationUrlsComplete>(Context, OnComplete);
}

void UVyTokenAPI::DeleteErc1155TokenAnimationUrls(EVyChain Chain, FString ContractAddress, int TokenId, const FVyOnDeleteErc1155TokenAnimationUrlsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}/metadata/animationUrls"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		true);
		true,

	Context.SetEndpointId(1891483968);

	VenlyCore->ExecuteRequest<FVyDeleteErc1155TokenAnimationUrlsResponse, FVyMetadataDto, FVyOnDeleteErc1155TokenAnimationUrlsComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetSuiTokenMints(const FVyQuery_GetSuiTokenMints& Query, const FVyOnGetSuiTokenMintsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/sui/nft/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(657658820);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetSuiTokenMintsResponse, FVyErc1155TokenMintInfoDto, FVyOnGetSuiTokenMintsComplete>(Context, OnComplete);
}

void UVyTokenAPI::MintSuiTokens(const FVyMintSuiTokensRequest& Params, const FVyOnMintSuiTokensComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/sui/nft/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(1950582492);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyMintSuiTokensResponse, FVyMintErc1155TokensResultDto, FVyOnMintSuiTokensComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155TokenMints(const FVyQuery_GetErc1155TokenMints& Query, const FVyOnGetErc1155TokenMintsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(355968497);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetErc1155TokenMintsResponse, FVyErc1155TokenMintInfoDto, FVyOnGetErc1155TokenMintsComplete>(Context, OnComplete);
}

void UVyTokenAPI::MintErc1155Tokens(const FVyMintErc1155TokensRequest& Params, const FVyOnMintErc1155TokensComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(-445260513);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyMintErc1155TokensResponse, FVyMintErc1155TokensResultDto, FVyOnMintErc1155TokensComplete>(Context, OnComplete);
}

void UVyTokenAPI::CreateErc1155TokenType(const FVyCreateErc1155TokenTypeRequest& Params, const FVyOnCreateErc1155TokenTypeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/token-types/creations"),
		true);
		true,

	Context.SetEndpointId(1732812828);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateErc1155TokenTypeResponse, FVyCreateErc1155TokenTypeResultDto, FVyOnCreateErc1155TokenTypeComplete>(Context, OnComplete);
}

void UVyTokenAPI::CreateSuiTokenType(const FVyCreateSuiTokenTypeRequest& Params, const FVyOnCreateSuiTokenTypeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/sui/nft/token-types/creations"),
		true);
		true,

	Context.SetEndpointId(-932771294);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateSuiTokenTypeResponse, FVyCreateErc1155TokenTypeResultDto, FVyOnCreateSuiTokenTypeComplete>(Context, OnComplete);
}

void UVyTokenAPI::UploadMedia(const FVyUploadMediaRequest& Params, const FVyOnUploadMediaComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/media"),
		true);
		true,

	Context.SetEndpointId(549978523);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUploadMediaResponse, FVyErc1155TokenMediaDto, FVyOnUploadMediaComplete>(Context, OnComplete);
}

void UVyTokenAPI::UploadImage(const FVyUploadImageRequest& Params, const FVyOnUploadImageComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/images"),
		true);
		true,

	Context.SetEndpointId(-439475971);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUploadImageResponse, FVyErc1155TokenImageDto, FVyOnUploadImageComplete>(Context, OnComplete);
}

void UVyTokenAPI::CreateErc1155Contract(const FVyCreateErc1155ContractRequest& Params, const FVyOnCreateErc1155ContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc1155/contracts/deployments"),
		true);
		true,

	Context.SetEndpointId(-40930435);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateErc1155ContractResponse, FVyDeployedErc1155ContractDto, FVyOnCreateErc1155ContractComplete>(Context, OnComplete);
}

void UVyTokenAPI::CreateSuiContract(const FVyCreateSuiContractRequest& Params, const FVyOnCreateSuiContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/sui/nft/contracts/deployments"),
		true);
		true,

	Context.SetEndpointId(-693123797);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateSuiContractResponse, FVyDeployedErc1155ContractDto, FVyOnCreateSuiContractComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetDeployedErc1155Contract(FString DeploymentId, const FVyOnGetDeployedErc1155ContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/deployments/{0}"), {DeploymentId}),
		true);
		true,

	Context.SetEndpointId(-73680286);

	VenlyCore->ExecuteRequest<FVyGetDeployedErc1155ContractResponse, FVyDeployedErc1155ContractDto, FVyOnGetDeployedErc1155ContractComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetDeployedSuiContract(FString DeploymentId, const FVyOnGetDeployedSuiContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/contracts/deployments/{0}"), {DeploymentId}),
		true);
		true,

	Context.SetEndpointId(-1592450554);

	VenlyCore->ExecuteRequest<FVyGetDeployedSuiContractResponse, FVyDeployedErc1155ContractDto, FVyOnGetDeployedSuiContractComplete>(Context, OnComplete);
}

void UVyTokenAPI::UpdateErc1155ContractOwner(EVyChain Chain, FString ContractAddress, const FVyUpdateErc1155ContractOwnerRequest& Params, const FVyOnUpdateErc1155ContractOwnerComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/owner"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(397419781);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateErc1155ContractOwnerResponse, FVyTransactionHashResultDto, FVyOnUpdateErc1155ContractOwnerComplete>(Context, OnComplete);
}

void UVyTokenAPI::UpdateErc1155ContractRoyalties(EVyChain Chain, FString ContractAddress, const FVyUpdateErc1155ContractRoyaltiesRequest& Params, const FVyOnUpdateErc1155ContractRoyaltiesComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/royalties"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(-2028261497);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateErc1155ContractRoyaltiesResponse, FVyTransactionHashResultDto, FVyOnUpdateErc1155ContractRoyaltiesComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155TokenMint(FString MintId, const FVyOnGetErc1155TokenMintComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/tokens/mints/{0}"), {MintId}),
		true);
		true,

	Context.SetEndpointId(215598266);

	VenlyCore->ExecuteRequest<FVyGetErc1155TokenMintResponse, FVyErc1155TokenMintDto, FVyOnGetErc1155TokenMintComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetSuiTokenMint(FString MintId, const FVyOnGetSuiTokenMintComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/tokens/mints/{0}"), {MintId}),
		true);
		true,

	Context.SetEndpointId(-893870359);

	VenlyCore->ExecuteRequest<FVyGetSuiTokenMintResponse, FVyErc1155TokenMintDto, FVyOnGetSuiTokenMintComplete>(Context, OnComplete);
}

void UVyTokenAPI::CheckErc1155TokenType(FString CreationId, const FVyOnCheckErc1155TokenTypeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/token-types/creations/{0}"), {CreationId}),
		true);
		true,

	Context.SetEndpointId(-1183967885);

	VenlyCore->ExecuteRequest<FVyCheckErc1155TokenTypeResponse, FVyCheckErc1155TokenTypeResultDto, FVyOnCheckErc1155TokenTypeComplete>(Context, OnComplete);
}

void UVyTokenAPI::CheckSuiTokenType(FString CreationId, const FVyOnCheckSuiTokenTypeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/token-types/creations/{0}"), {CreationId}),
		true);
		true,

	Context.SetEndpointId(-859865480);

	VenlyCore->ExecuteRequest<FVyCheckSuiTokenTypeResponse, FVyCheckErc1155TokenTypeResultDto, FVyOnCheckSuiTokenTypeComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155Contract(EVyChain Chain, FString ContractAddress, const FVyOnGetErc1155ContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(379579246);

	VenlyCore->ExecuteRequest<FVyGetErc1155ContractResponse, FVyErc1155ContractDto, FVyOnGetErc1155ContractComplete>(Context, OnComplete);
}

void UVyTokenAPI::ArchiveErc1155Contract(EVyChain Chain, FString ContractAddress, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		false);
		true,

	Context.SetEndpointId(193310681);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155Token(FString ContractAddress, int TokenId, EVyChain Chain, const FVyOnGetErc1155TokenComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{2}/{0}/tokens/{1}"), {ContractAddress, TokenId, VyUtils::EnumToString(Chain)}),
		true);
		true,

	Context.SetEndpointId(-344956872);

	VenlyCore->ExecuteRequest<FVyGetErc1155TokenResponse, FVyErc1155TokenDto, FVyOnGetErc1155TokenComplete>(Context, OnComplete);
}

void UVyTokenAPI::ArchiveErc1155Token(EVyChain Chain, FString ContractAddress, int TokenId, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/tokens/{2}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenId}),
		false);
		true,

	Context.SetEndpointId(-1465053070);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc1155TokenType(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyOnGetErc1155TokenTypeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types/{2}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenTypeId}),
		true);
		true,

	Context.SetEndpointId(-2146949278);

	VenlyCore->ExecuteRequest<FVyGetErc1155TokenTypeResponse, FVyErc1155TokenTypeDto, FVyOnGetErc1155TokenTypeComplete>(Context, OnComplete);
}

void UVyTokenAPI::DeleteErc1155TokenType(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc1155/contracts/{0}/{1}/token-types/{2}"), {VyUtils::EnumToString(Chain), ContractAddress, TokenTypeId}),
		false);
		true,

	Context.SetEndpointId(1633340106);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetSuiTokenType(FString Chain, FString ContractAddress, int TokenTypeId, const FVyOnGetSuiTokenTypeComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/contracts/{0}/{1}/token-types/{2}"), {Chain, ContractAddress, TokenTypeId}),
		true);
		true,

	Context.SetEndpointId(1591264933);

	VenlyCore->ExecuteRequest<FVyGetSuiTokenTypeResponse, FVyErc1155TokenTypeDto, FVyOnGetSuiTokenTypeComplete>(Context, OnComplete);
}

void UVyTokenAPI::ArchiveSuiTokenType(FString Chain, FString ContractAddress, int TokenTypeId, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/sui/nft/contracts/{0}/{1}/token-types/{2}"), {Chain, ContractAddress, TokenTypeId}),
		false);
		true,

	Context.SetEndpointId(566562912);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyTokenAPI::CheckHealthTokenApi(const FVyOnCheckHealthTokenApiComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/actuator/health"),
		false);
		true,

	Context.SetEndpointId(522635017);

	VenlyCore->ExecuteRequest<FVyCheckHealthTokenApiResponse, FVyTokenApiHealthDto, FVyOnCheckHealthTokenApiComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetSupportedErc20Chains(const FVyOnGetSupportedErc20ChainsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc20/chains"),
		true);
		true,

	Context.SetEndpointId(249592502);

	VenlyCore->ExecuteRequest<FVyGetSupportedErc20ChainsResponse, EVyChain, FVyOnGetSupportedErc20ChainsComplete>(Context, OnComplete);
}

void UVyTokenAPI::CreateErc20Contract(const FVyCreateErc20ContractRequest& Params, const FVyOnCreateErc20ContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc20/contracts/deployments"),
		true);
		true,

	Context.SetEndpointId(1960179748);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateErc20ContractResponse, FVyDeployedErc20ContractDto, FVyOnCreateErc20ContractComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetDeployedErc20Contract(FString DeploymentId, const FVyOnGetDeployedErc20ContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/contracts/deployments/{0}"), {DeploymentId}),
		true);
		true,

	Context.SetEndpointId(-1600705162);

	VenlyCore->ExecuteRequest<FVyGetDeployedErc20ContractResponse, FVyDeployedErc20ContractDto, FVyOnGetDeployedErc20ContractComplete>(Context, OnComplete);
}

void UVyTokenAPI::MintErc20Tokens(const FVyMintErc20TokensRequest& Params, const FVyOnMintErc20TokensComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/api/v3/erc20/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(-1029701588);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyMintErc20TokensResponse, FVyMintErc20TokensResultDto, FVyOnMintErc20TokensComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc20TokenMints(const FVyQuery_GetErc20TokenMints& Query, const FVyOnGetErc20TokenMintsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc20/tokens/mints"),
		true);
		true,

	Context.SetEndpointId(850573534);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetErc20TokenMintsResponse, FVyErc20TokenMintSummaryDto, FVyOnGetErc20TokenMintsComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc20TokenMint(FString MintId, const FVyOnGetErc20TokenMintComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/tokens/mints/{0}"), {MintId}),
		true);
		true,

	Context.SetEndpointId(1141714979);

	VenlyCore->ExecuteRequest<FVyGetErc20TokenMintResponse, FVyErc20TokenMintDto, FVyOnGetErc20TokenMintComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc20Contracts(const FVyQuery_GetErc20Contracts& Query, const FVyOnGetErc20ContractsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/api/v3/erc20/contracts"),
		true);
		true,

	Context.SetEndpointId(1571961303);
	Context.AddQuery(&Query);

	VenlyCore->ExecuteRequest<FVyGetErc20ContractsResponse, FVyErc20TokenContractDto, FVyOnGetErc20ContractsComplete>(Context, OnComplete);
}

void UVyTokenAPI::GetErc20Contract(EVyChain Chain, FString ContractAddress, const FVyOnGetErc20ContractComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/contracts/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(-741152805);

	VenlyCore->ExecuteRequest<FVyGetErc20ContractResponse, FVyErc20TokenContractDto, FVyOnGetErc20ContractComplete>(Context, OnComplete);
}

void UVyTokenAPI::ArchiveErc20Contract(EVyChain Chain, FString ContractAddress, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/contracts/{0}/{1}"), {VyUtils::EnumToString(Chain), ContractAddress}),
		false);
		true,

	Context.SetEndpointId(1422759508);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyTokenAPI::UpdateErc20ContractOwner(EVyChain Chain, FString ContractAddress, const FVyUpdateErc20ContractOwnerRequest& Params, const FVyOnUpdateErc20ContractOwnerComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/api/v3/erc20/contracts/{0}/{1}/owner"), {VyUtils::EnumToString(Chain), ContractAddress}),
		true);
		true,

	Context.SetEndpointId(1849427648);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateErc20ContractOwnerResponse, FVyTransactionHashResultDto, FVyOnUpdateErc20ContractOwnerComplete>(Context, OnComplete);
}
