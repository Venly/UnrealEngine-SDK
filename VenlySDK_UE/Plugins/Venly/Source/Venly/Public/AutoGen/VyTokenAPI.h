#pragma once

#include "CoreMinimal.h"
#include "Subsystems/EngineSubsystem.h"
#include "Models/VyCoreModels.h"

#include "Autogen/FnModels/Token/VyTokenDelegates.h"
#include "Autogen/FnModels/Token/VyGetSupportedErc1155Chains_Token.h"
#include "Autogen/FnModels/Token/VyGetCompanyWallets_Token.h"
#include "Autogen/FnModels/Token/VyGetCompanyWalletsByChain_Token.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/FnModels/Token/VyGetErc1155Contracts_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155ContractMetadata_Token.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155ContractMetadata_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenTypes_Token.h"
#include "Autogen/FnModels/Token/VyGetSuiTokenTypes_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenTypeMetadata_Token.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155TokenTypeMetadata_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155Tokens_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenMetadata_Token.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155TokenProperty_Token.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/FnModels/Token/VyDeleteErc1155TokenProperty_Token.h"
#include "Autogen/FnModels/Token/VyAddErc1155TokenAttribute_Token.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155TokenAttribute_Token.h"
#include "Autogen/FnModels/Token/VyDeleteErc1155TokenAttribute_Token.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155TokenAnimationUrls_Token.h"
#include "Autogen/FnModels/Token/VyDeleteErc1155TokenAnimationUrls_Token.h"
#include "Autogen/FnModels/Token/VyGetSuiTokenMints_Token.h"
#include "Autogen/FnModels/Token/VyMintSuiTokens_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenMints_Token.h"
#include "Autogen/FnModels/Token/VyMintErc1155Tokens_Token.h"
#include "Autogen/FnModels/Token/VyCreateErc1155TokenType_Token.h"
#include "Autogen/FnModels/Token/VyCreateSuiTokenType_Token.h"
#include "Autogen/FnModels/Token/VyUploadMedia_Token.h"
#include "Autogen/FnModels/Token/VyUploadImage_Token.h"
#include "Autogen/FnModels/Token/VyCreateErc1155Contract_Token.h"
#include "Autogen/FnModels/Token/VyCreateSuiContract_Token.h"
#include "Autogen/FnModels/Token/VyGetDeployedErc1155Contract_Token.h"
#include "Autogen/FnModels/Token/VyGetDeployedSuiContract_Token.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155ContractOwner_Token.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155ContractRoyalties_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenMint_Token.h"
#include "Autogen/FnModels/Token/VyGetSuiTokenMint_Token.h"
#include "Autogen/FnModels/Token/VyCheckErc1155TokenType_Token.h"
#include "Autogen/FnModels/Token/VyCheckSuiTokenType_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155Contract_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155Token_Token.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenType_Token.h"
#include "Autogen/FnModels/Token/VyGetSuiTokenType_Token.h"
#include "Autogen/FnModels/Token/VyCheckHealthTokenApi_Token.h"
#include "Autogen/FnModels/Token/VyGetSupportedErc20Chains_Token.h"
#include "Autogen/FnModels/Token/VyCreateErc20Contract_Token.h"
#include "Autogen/FnModels/Token/VyGetDeployedErc20Contract_Token.h"
#include "Autogen/FnModels/Token/VyMintErc20Tokens_Token.h"
#include "Autogen/FnModels/Token/VyGetErc20TokenMints_Token.h"
#include "Autogen/FnModels/Token/VyGetErc20TokenMint_Token.h"
#include "Autogen/FnModels/Token/VyGetErc20Contracts_Token.h"
#include "Autogen/FnModels/Token/VyGetErc20Contract_Token.h"
#include "Autogen/FnModels/Token/VyUpdateErc20ContractOwner_Token.h"
#include "VyTokenAPI.generated.h"
class UVyCore;
UCLASS(BlueprintType)
class VENLY_API UVyTokenAPI : public UEngineSubsystem
{
	GENERATED_BODY()

	virtual void Initialize(FSubsystemCollectionBase& Collection) override;

	public:

	UFUNCTION(BlueprintPure, BlueprintInternalUseOnly, Category="Venly|Token")
	static UVyTokenAPI* Get() { return GEngine->GetEngineSubsystem<UVyTokenAPI>(); }

/**
* This endpoint is used to retrieve the supported chains for the NFT API.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetSupportedErc1155Chains(const FVyOnGetSupportedErc1155ChainsComplete& OnComplete)const;

/**
* This endpoint retrieves all company minter wallets.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetCompanyWallets(const FVyQuery_GetCompanyWallets& Query, const FVyOnGetCompanyWalletsComplete& OnComplete)const;

/**
* This endpoint retrieves company minter wallets by blockchain.
* @param Chain - The blockchain to filter the result by
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetCompanyWalletsByChain(EVyChain Chain, const FVyQuery_GetCompanyWalletsByChain& Query, const FVyOnGetCompanyWalletsByChainComplete& OnComplete)const;

/**
* This endpoint deletes a company wallet by blockchain and wallet address.
* @param Chain - The blockchain of the company wallet.
* @param Address - This is the wallet `address` of the company wallet.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void DeleteCompanyWallet(EVyChain Chain, FString Address, const FVyOnComplete& OnComplete)const;

/**
* This endpoint fetches all of your contracts.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155Contracts(const FVyQuery_GetErc1155Contracts& Query, const FVyOnGetErc1155ContractsComplete& OnComplete)const;

/**
* This endpoint is used to fetch the metadata of as contract.
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address whose metadata you want to fetch.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155ContractMetadata(EVyChain Chain, FString ContractAddress, const FVyOnGetErc1155ContractMetadataComplete& OnComplete)const;

/**
* This endpoint is used to update the metadata of a contract.
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address whose metadata you want to update.
* @param Params - parameters for this operation (FVyUpdateErc1155ContractMetadataRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateErc1155ContractMetadata(EVyChain Chain, FString ContractAddress, const FVyUpdateErc1155ContractMetadataRequest& Params, const FVyOnUpdateErc1155ContractMetadataComplete& OnComplete)const;

/**
*
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155TokenTypes(EVyChain Chain, FString ContractAddress, const FVyOnGetErc1155TokenTypesComplete& OnComplete)const;

/**
*
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetSuiTokenTypes(FString Chain, FString ContractAddress, const FVyOnGetSuiTokenTypesComplete& OnComplete)const;

/**
* This endpoint is used to fetch the metadata of a token-type
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address.
* @param TokenTypeId - The `id` of the token-type whose metadata you want to fetch.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155TokenTypeMetadata(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyOnGetErc1155TokenTypeMetadataComplete& OnComplete)const;

/**
* This endpoint is used to update the metadata of a token-type.
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address.
* @param TokenTypeId - The `id` of the token-type whose metadata you want to update.
* @param Params - parameters for this operation (FVyUpdateErc1155TokenTypeMetadataRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateErc1155TokenTypeMetadata(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyUpdateErc1155TokenTypeMetadataRequest& Params, const FVyOnUpdateErc1155TokenTypeMetadataComplete& OnComplete)const;

/**
* This endpoint is used to get all tokens in a contract.
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address whose tokens you want to fetch.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155Tokens(EVyChain Chain, FString ContractAddress, const FVyQuery_GetErc1155Tokens& Query, const FVyOnGetErc1155TokensComplete& OnComplete)const;

/**
* This endpoint fetches the metadata of a token by `tokenId`.
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address.
* @param TokenId - The `id` of the token whose metadata you want to fetch.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155TokenMetadata(EVyChain Chain, FString ContractAddress, int TokenId, const FVyOnGetErc1155TokenMetadataComplete& OnComplete)const;

/**
* This endpoint is used to update a property for a specific NFT. You can also add a property using this endpoint.
* @param Chain - The blockchain of the NFT collection
* @param ContractAddress - The NFT contract address
* @param TokenId - The `ID` of the token you want to update
* @param PropertyName - The name of the property you want to update (**NOTE**: This param is case sensitive.)
* @param Params - parameters for this operation (FVyUpdateErc1155TokenPropertyRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateErc1155TokenProperty(EVyChain Chain, FString ContractAddress, int TokenId, EVyTokenPropertyType PropertyName, const FVyUpdateErc1155TokenPropertyRequest& Params, const FVyOnUpdateErc1155TokenPropertyComplete& OnComplete)const;

/**
* This endpoint is used to delete a property for a specific NFT.
* @param Chain - The blockchain of the NFT collection
* @param ContractAddress - The NFT contract address
* @param TokenId - The `ID` of the token you want to update
* @param PropertyName - The name of the property you want to update (**NOTE**: This param is case sensitive.)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void DeleteErc1155TokenProperty(EVyChain Chain, FString ContractAddress, int TokenId, EVyTokenPropertyType PropertyName, const FVyOnDeleteErc1155TokenPropertyComplete& OnComplete)const;

/**
* This endpoint is used to add attributes to a specific NFT.
* @param Chain - The blockchain of the NFT collection
* @param ContractAddress - The NFT contract address
* @param TokenId - The `ID` of the token
* @param Params - parameters for this operation (FVyAddErc1155TokenAttributeRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void AddErc1155TokenAttribute(EVyChain Chain, FString ContractAddress, int TokenId, const FVyAddErc1155TokenAttributeRequest& Params, const FVyOnAddErc1155TokenAttributeComplete& OnComplete)const;

/**
* This endpoint is used to update an attribute's data for a specific NFT.
* @param Chain - The blockchain of the NFT collection
* @param ContractAddress - The NFT contract address
* @param TokenId - The `ID` of the token you want to update
* @param AttributeName - The name of the attribute you want to update (**NOTE**: This param is case sensitive.)
* @param Params - parameters for this operation (FVyUpdateErc1155TokenAttributeRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateErc1155TokenAttribute(EVyChain Chain, FString ContractAddress, int TokenId, FString AttributeName, const FVyUpdateErc1155TokenAttributeRequest& Params, const FVyOnUpdateErc1155TokenAttributeComplete& OnComplete)const;

/**
* This endpoint is used to delete an attribute for a specific NFT.
* @param Chain - The blockchain of the NFT collection
* @param ContractAddress - The NFT contract address
* @param TokenId - The `ID` of the token for which you want to delete the attribute
* @param AttributeName - The name of the attribute you want to delete. (**NOTE**: This param is case sensitive.)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void DeleteErc1155TokenAttribute(EVyChain Chain, FString ContractAddress, int TokenId, FString AttributeName, const FVyOnDeleteErc1155TokenAttributeComplete& OnComplete)const;

/**
* This endpoint is used to update the `animationUrls` for a specific NFT.
* @param Chain - The blockchain of the NFT collection
* @param ContractAddress - The NFT contract address
* @param TokenId - The `ID` of the token you want to update
* @param Params - parameters for this operation (FVyUpdateErc1155TokenAnimationUrlsRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateErc1155TokenAnimationUrls(EVyChain Chain, FString ContractAddress, int TokenId, const FVyUpdateErc1155TokenAnimationUrlsRequest& Params, const FVyOnUpdateErc1155TokenAnimationUrlsComplete& OnComplete)const;

/**
* This endpoint is used to delete `animationUrls` for a specific NFT.
* @param Chain - The blockchain of the NFT collection
* @param ContractAddress - The NFT contract address
* @param TokenId - The `ID` of the token
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void DeleteErc1155TokenAnimationUrls(EVyChain Chain, FString ContractAddress, int TokenId, const FVyOnDeleteErc1155TokenAnimationUrlsComplete& OnComplete)const;

/**
* This endpoint is used to retrieve all of your SUI token mint requests.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetSuiTokenMints(const FVyQuery_GetSuiTokenMints& Query, const FVyOnGetSuiTokenMintsComplete& OnComplete)const;

/**
* This endpoint is used to mint SUI NFTs.
* @param Params - parameters for this operation (FVyMintSuiTokensRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void MintSuiTokens(const FVyMintSuiTokensRequest& Params, const FVyOnMintSuiTokensComplete& OnComplete)const;

/**
* This endpoint is used to retrieve all of your token mint requests.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155TokenMints(const FVyQuery_GetErc1155TokenMints& Query, const FVyOnGetErc1155TokenMintsComplete& OnComplete)const;

/**
* This endpoint is used to mint fungible or non-fungible tokens.
* @param Params - parameters for this operation (FVyMintErc1155TokensRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void MintErc1155Tokens(const FVyMintErc1155TokensRequest& Params, const FVyOnMintErc1155TokensComplete& OnComplete)const;

/**
* This endpoint is used to create a token-type.
* @param Params - parameters for this operation (FVyCreateErc1155TokenTypeRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CreateErc1155TokenType(const FVyCreateErc1155TokenTypeRequest& Params, const FVyOnCreateErc1155TokenTypeComplete& OnComplete)const;

/**
* This endpoint is used to create a SUI token-type.
* @param Params - parameters for this operation (FVyCreateSuiTokenTypeRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CreateSuiTokenType(const FVyCreateSuiTokenTypeRequest& Params, const FVyOnCreateSuiTokenTypeComplete& OnComplete)const;

/**
* This endpoint is used to upload a media file to our servers.
* @param Params - parameters for this operation (FVyUploadMediaRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UploadMedia(const FVyUploadMediaRequest& Params, const FVyOnUploadMediaComplete& OnComplete)const;

/**
* This endpoint is used to upload an NFT image to our servers. Make sure to only upload images to with this endpoint.
* @param Params - parameters for this operation (FVyUploadImageRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UploadImage(const FVyUploadImageRequest& Params, const FVyOnUploadImageComplete& OnComplete)const;

/**
* This endpoint is used to create a contract.
* @param Params - parameters for this operation (FVyCreateErc1155ContractRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CreateErc1155Contract(const FVyCreateErc1155ContractRequest& Params, const FVyOnCreateErc1155ContractComplete& OnComplete)const;

/**
* This endpoint is used to create a SUI contract.
* @param Params - parameters for this operation (FVyCreateSuiContractRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CreateSuiContract(const FVyCreateSuiContractRequest& Params, const FVyOnCreateSuiContractComplete& OnComplete)const;

/**
* This endpoint is used to check the status of the contract creation request.
* @param DeploymentId - To track the status of contract creation. It is in the response body of the create contract endpoint as `result.id`.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetDeployedErc1155Contract(FString DeploymentId, const FVyOnGetDeployedErc1155ContractComplete& OnComplete)const;

/**
* This endpoint is used to check the status of a SUI contract creation request.
* @param DeploymentId - To track the status of contract creation. It is in the response body of the create contract endpoint as `result.id`.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetDeployedSuiContract(FString DeploymentId, const FVyOnGetDeployedSuiContractComplete& OnComplete)const;

/**
* This endpoint is used to update the `owner` of an NFT contract. The updated owner will have admin rights on the contract.
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address.
* @param Params - parameters for this operation (FVyUpdateErc1155ContractOwnerRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateErc1155ContractOwner(EVyChain Chain, FString ContractAddress, const FVyUpdateErc1155ContractOwnerRequest& Params, const FVyOnUpdateErc1155ContractOwnerComplete& OnComplete)const;

/**
* This endpoint is used to add/update the royalties for an NFT contract. You can add a royalty recipient wallet address and specifiy the royalty percentage. (_only for contracts created with the NFT v3_)
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address whose royalty information you want to update.
* @param Params - parameters for this operation (FVyUpdateErc1155ContractRoyaltiesRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateErc1155ContractRoyalties(EVyChain Chain, FString ContractAddress, const FVyUpdateErc1155ContractRoyaltiesRequest& Params, const FVyOnUpdateErc1155ContractRoyaltiesComplete& OnComplete)const;

/**
* This endpoint is used to check the status of a token mint request.
* @param MintId - To track the status of token mint. It is in the response body of the mint tokens endpoint as `creations.mints.id`.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155TokenMint(FString MintId, const FVyOnGetErc1155TokenMintComplete& OnComplete)const;

/**
* This endpoint is used to check the status of a SUI token mint request.
* @param MintId - To track the status of token mint. It is in the response body of the mint tokens endpoint as `creations.mints.id`.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetSuiTokenMint(FString MintId, const FVyOnGetSuiTokenMintComplete& OnComplete)const;

/**
* This endpoint is used to check the status of token-type creation request.
* @param CreationId - To track the status of token-type creation. It is in the response body of the create token-type endpoint as `result.id`.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CheckErc1155TokenType(FString CreationId, const FVyOnCheckErc1155TokenTypeComplete& OnComplete)const;

/**
* This endpoint is used to check the status of a SUI token-type creation request.
* @param CreationId - To track the status of token-type creation. It is in the response body of the create token-type endpoint as `result.id`.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CheckSuiTokenType(FString CreationId, const FVyOnCheckSuiTokenTypeComplete& OnComplete)const;

/**
* This endpoint is used to get a specific contract by blockchain and contract address.
* @param Chain - The blockchain of the contract
* @param ContractAddress - The contract address whose details you want to fetch.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155Contract(EVyChain Chain, FString ContractAddress, const FVyOnGetErc1155ContractComplete& OnComplete)const;

/**
* This endpoint allows you to archive a contract. When you archive an NFT contract, it will be removed from all API responses, rendering it inaccessible via any API calls. Furthermore, you will lose the ability to create new token-types under the deleted contract. All token-types and minted NFTs associated with the archived contract will also be archived and cannot be accessed via API calls. However, the NFT contract will remain on the blockchain.
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address that you want to delete.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void ArchiveErc1155Contract(EVyChain Chain, FString ContractAddress, const FVyOnComplete& OnComplete)const;

/**
* This endpoint fetches the details of a specific token by tokenId.
* @param ContractAddress - The contract address.
* @param TokenId - The `id` of the token whose details you want to fetch.
* @param Chain - The blockchain of the contract.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155Token(FString ContractAddress, int TokenId, EVyChain Chain, const FVyOnGetErc1155TokenComplete& OnComplete)const;

/**
* This endpoint is used to archive a token by `tokenId`. The archived token will continue to exist on-chain but it will not be returned in API calls anymore.
* @param Chain - The blockchain of the contract/token.
* @param ContractAddress - The token's contract address.
* @param TokenId - The `Id` of the token you want to archive.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void ArchiveErc1155Token(EVyChain Chain, FString ContractAddress, int TokenId, const FVyOnComplete& OnComplete)const;

/**
* This endpoint fetches the details of a specific token-type by `tokenTypeId`.
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address
* @param TokenTypeId - This is the `id` of the token-type.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc1155TokenType(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyOnGetErc1155TokenTypeComplete& OnComplete)const;

/**
* This endpoint archives a token type, removing it from all API responses and making it inaccessible through API calls. Once archived, you will no longer be able to mint new NFTs under this token type. Additionally, all NFTs associated with the archived token type will also be archived and cannot be accessed via API calls.
* @param Chain - 
* @param ContractAddress - The contract address.
* @param TokenTypeId - The `id` of the token-type that you want to archive.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void DeleteErc1155TokenType(EVyChain Chain, FString ContractAddress, int TokenTypeId, const FVyOnComplete& OnComplete)const;

/**
* This endpoint fetches the details of a specific SUI token-type by `tokenTypeId`.
* @param Chain - The blockchain of the contract.
* @param ContractAddress - The contract address
* @param TokenTypeId - This is the `id` of the token-type.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetSuiTokenType(FString Chain, FString ContractAddress, int TokenTypeId, const FVyOnGetSuiTokenTypeComplete& OnComplete)const;

/**
* This endpoint archives a SUI token type, removing it from all API responses and making it inaccessible through API calls. Once archived, you will no longer be able to mint new NFTs under this token type. Additionally, all NFTs associated with the archived token type will also be archived and cannot be accessed via API calls.
* @param Chain - 
* @param ContractAddress - The contract address.
* @param TokenTypeId - The `id` of the token-type that you want to archive.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void ArchiveSuiTokenType(FString Chain, FString ContractAddress, int TokenTypeId, const FVyOnComplete& OnComplete)const;

/**
* This endpoint is used to check the current health of the **NFT-API**. It returns the API health status as either **UP** or **DOWN**.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CheckHealthTokenApi(const FVyOnCheckHealthTokenApiComplete& OnComplete)const;

/**
* This endpoint is used to retreive the supported chains for the Token API.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetSupportedErc20Chains(const FVyOnGetSupportedErc20ChainsComplete& OnComplete)const;

/**
* This endpoint is used to create an ERC20 contract.
* @param Params - parameters for this operation (FVyCreateErc20ContractRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CreateErc20Contract(const FVyCreateErc20ContractRequest& Params, const FVyOnCreateErc20ContractComplete& OnComplete)const;

/**
* This endpoint is used to check the status of the token contract creation request.
* @param DeploymentId - To track the status of a token contract creation. It is in the response body of the create contract endpoint as `result.id`.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetDeployedErc20Contract(FString DeploymentId, const FVyOnGetDeployedErc20ContractComplete& OnComplete)const;

/**
* This endpoint is used to mint and send ERC20 tokens.
* @param Params - parameters for this operation (FVyMintErc20TokensRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void MintErc20Tokens(const FVyMintErc20TokensRequest& Params, const FVyOnMintErc20TokensComplete& OnComplete)const;

/**
* This endpoint is used to retrieve all of your ERC20 token mint requests.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc20TokenMints(const FVyQuery_GetErc20TokenMints& Query, const FVyOnGetErc20TokenMintsComplete& OnComplete)const;

/**
* This endpoint is used to check the status of a token mint request.
* @param MintId - To track the status of token mint. It is in the response body of the mint tokens endpoint as `result.mints.id`.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc20TokenMint(FString MintId, const FVyOnGetErc20TokenMintComplete& OnComplete)const;

/**
* This endpoint fetches all of your token contracts.
* @param Query - Optional Query Parameters
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc20Contracts(const FVyQuery_GetErc20Contracts& Query, const FVyOnGetErc20ContractsComplete& OnComplete)const;

/**
* This endpoint is used to get a specific token contract by blockchain and contract address.
* @param Chain - The blockchain of the token contract.
* @param ContractAddress - The token contract address whose details you want to fetch.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetErc20Contract(EVyChain Chain, FString ContractAddress, const FVyOnGetErc20ContractComplete& OnComplete)const;

/**
* This endpoint allows you to archive an ERC20 contract. When you archive an ERC20 contract, it will be removed from all API responses, rendering it inaccessible via any API calls. Furthermore, you cannot mint new tokens under the archived contract. All minted ERC20 tokens associated with the archived contract will also be archived and cannot be accessed via API calls. However, the ERC20 contract will remain on the blockchain.
* @param Chain - The blockchain of the token contract.
* @param ContractAddress - The token contract address that you want to delete.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void ArchiveErc20Contract(EVyChain Chain, FString ContractAddress, const FVyOnComplete& OnComplete)const;

/**
* This endpoint is used to update the owner of a token contract.
* @param Chain - 
* @param ContractAddress - 
* @param Params - parameters for this operation (FVyUpdateErc20ContractOwnerRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateErc20ContractOwner(EVyChain Chain, FString ContractAddress, const FVyUpdateErc20ContractOwnerRequest& Params, const FVyOnUpdateErc20ContractOwnerComplete& OnComplete)const;

	private:
	UPROPERTY()
	UVyCore* VenlyCore;

	const EVyApiEndpoint ApiEndpoint{ EVyApiEndpoint::Token };
};
