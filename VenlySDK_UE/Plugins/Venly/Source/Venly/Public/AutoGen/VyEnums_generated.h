#pragma once
#include "VyEnums_generated.generated.h"

/**
* EVySigningMethodType
*/
UENUM(BlueprintType)
enum class EVySigningMethodType : uint8
{
	/** PIN */
	PIN UMETA(DisplayName = "Pin"),
	/** BIOMETRIC */
	BIOMETRIC UMETA(DisplayName = "Biometric"),
	/** EMERGENCY_CODE */
	EMERGENCY_CODE UMETA(DisplayName = "EmergencyCode"),
	/** PASSWORD */
	PASSWORD UMETA(DisplayName = "Password"),
};

/**
* EVyChain
*/
UENUM(BlueprintType)
enum class EVyChain : uint8
{
	/** AETERNITY */
	AETERNITY UMETA(DisplayName = "Aeternity"),
	/** AVAC */
	AVAC UMETA(DisplayName = "Avac"),
	/** BITCOIN */
	BITCOIN UMETA(DisplayName = "Bitcoin"),
	/** BSC */
	BSC UMETA(DisplayName = "Bsc"),
	/** ETHEREUM */
	ETHEREUM UMETA(DisplayName = "Ethereum"),
	/** GOCHAIN */
	GOCHAIN UMETA(DisplayName = "Gochain"),
	/** HEDERA */
	HEDERA UMETA(DisplayName = "Hedera"),
	/** LITECOIN */
	LITECOIN UMETA(DisplayName = "Litecoin"),
	/** VECHAIN */
	VECHAIN UMETA(DisplayName = "Vechain"),
	/** MATIC */
	MATIC UMETA(DisplayName = "Matic"),
	/** NEO */
	NEO UMETA(DisplayName = "Neo"),
	/** IMX */
	IMX UMETA(DisplayName = "Imx"),
	/** ARBITRUM */
	ARBITRUM UMETA(DisplayName = "Arbitrum"),
	/** BASE */
	BASE UMETA(DisplayName = "Base"),
	/** XPLA */
	XPLA UMETA(DisplayName = "Xpla"),
	/** OPTIMISM */
	OPTIMISM UMETA(DisplayName = "Optimism"),
	/** SOLANA */
	SOLANA UMETA(DisplayName = "Solana"),
	/** SUI */
	SUI UMETA(DisplayName = "Sui"),
};

/**
* EVyMigrationTargetType
*/
UENUM(BlueprintType)
enum class EVyMigrationTargetType : uint8
{
	/** AETERNITY */
	AETERNITY UMETA(DisplayName = "Aeternity"),
	/** AVALANCHE */
	AVALANCHE UMETA(DisplayName = "Avalanche"),
	/** BITCOIN */
	BITCOIN UMETA(DisplayName = "Bitcoin"),
	/** BSC */
	BSC UMETA(DisplayName = "Bsc"),
	/** ETHEREUM */
	ETHEREUM UMETA(DisplayName = "Ethereum"),
	/** GOCHAIN */
	GOCHAIN UMETA(DisplayName = "Gochain"),
	/** HEDERA */
	HEDERA UMETA(DisplayName = "Hedera"),
	/** LITECOIN */
	LITECOIN UMETA(DisplayName = "Litecoin"),
	/** VECHAIN */
	VECHAIN UMETA(DisplayName = "Vechain"),
	/** POLYGON */
	POLYGON UMETA(DisplayName = "Polygon"),
	/** NEO */
	NEO UMETA(DisplayName = "Neo"),
	/** IMMUTABLE_X */
	IMMUTABLE_X UMETA(DisplayName = "ImmutableX"),
	/** ARBITRUM */
	ARBITRUM UMETA(DisplayName = "Arbitrum"),
	/** BASE */
	BASE UMETA(DisplayName = "Base"),
	/** XPLA */
	XPLA UMETA(DisplayName = "Xpla"),
	/** OPTIMISM */
	OPTIMISM UMETA(DisplayName = "Optimism"),
	/** SOLANA */
	SOLANA UMETA(DisplayName = "Solana"),
	/** SUI */
	SUI UMETA(DisplayName = "Sui"),
};

/**
* EVyWalletEventType
*/
UENUM(BlueprintType)
enum class EVyWalletEventType : uint8
{
	/** WALLET_CREATED */
	WALLET_CREATED UMETA(DisplayName = "WalletCreated"),
	/** UNCLAIMED_EMAIL_WALLET_CREATED */
	UNCLAIMED_EMAIL_WALLET_CREATED UMETA(DisplayName = "UnclaimedEmailWalletCreated"),
	/** UNCLAIMED_WALLET_CREATED */
	UNCLAIMED_WALLET_CREATED UMETA(DisplayName = "UnclaimedWalletCreated"),
	/** SIGNATURE_CREATED */
	SIGNATURE_CREATED UMETA(DisplayName = "SignatureCreated"),
	/** INCOMING_TRANSACTION */
	INCOMING_TRANSACTION UMETA(DisplayName = "IncomingTransaction"),
	/** OUTGOING_TRANSACTION */
	OUTGOING_TRANSACTION UMETA(DisplayName = "OutgoingTransaction"),
	/** WALLET_IMPORTED */
	WALLET_IMPORTED UMETA(DisplayName = "WalletImported"),
	/** WALLET_LINKED */
	WALLET_LINKED UMETA(DisplayName = "WalletLinked"),
	/** WALLET_UNLINKED */
	WALLET_UNLINKED UMETA(DisplayName = "WalletUnlinked"),
	/** WALLET_ARCHIVED */
	WALLET_ARCHIVED UMETA(DisplayName = "WalletArchived"),
	/** WALLET_UNARCHIVED */
	WALLET_UNARCHIVED UMETA(DisplayName = "WalletUnarchived"),
	/** WALLET_RECOVERABLE */
	WALLET_RECOVERABLE UMETA(DisplayName = "WalletRecoverable"),
	/** WALLET_EXPORTED */
	WALLET_EXPORTED UMETA(DisplayName = "WalletExported"),
	/** WALLET_UNRECOVERABLE */
	WALLET_UNRECOVERABLE UMETA(DisplayName = "WalletUnrecoverable"),
	/** WALLET_API_KEY_ADDED */
	WALLET_API_KEY_ADDED UMETA(DisplayName = "WalletApiKeyAdded"),
	/** WALLET_API_KEY_REMOVED */
	WALLET_API_KEY_REMOVED UMETA(DisplayName = "WalletApiKeyRemoved"),
	/** MASTER_PIN_UPDATED */
	MASTER_PIN_UPDATED UMETA(DisplayName = "MasterPinUpdated"),
	/** CUSTOM_PIN_UPDATED */
	CUSTOM_PIN_UPDATED UMETA(DisplayName = "CustomPinUpdated"),
	/** CUSTOM_PIN_ADDED */
	CUSTOM_PIN_ADDED UMETA(DisplayName = "CustomPinAdded"),
	/** CUSTOM_PIN_REMOVED */
	CUSTOM_PIN_REMOVED UMETA(DisplayName = "CustomPinRemoved"),
	/** WALLET_CLAIMED */
	WALLET_CLAIMED UMETA(DisplayName = "WalletClaimed"),
	/** WRONG_PIN_ENTERED */
	WRONG_PIN_ENTERED UMETA(DisplayName = "WrongPinEntered"),
	/** PIN_MAX_TRIES_REACHED */
	PIN_MAX_TRIES_REACHED UMETA(DisplayName = "PinMaxTriesReached"),
	/** PIN_SUCCESSFULLY_VALIDATED */
	PIN_SUCCESSFULLY_VALIDATED UMETA(DisplayName = "PinSuccessfullyValidated"),
	/** SIGNING_METHOD_CREATED */
	SIGNING_METHOD_CREATED UMETA(DisplayName = "SigningMethodCreated"),
	/** SIGNING_METHOD_UPDATED */
	SIGNING_METHOD_UPDATED UMETA(DisplayName = "SigningMethodUpdated"),
	/** SIGNING_METHOD_DELETED */
	SIGNING_METHOD_DELETED UMETA(DisplayName = "SigningMethodDeleted"),
	/** SIGNING_METHOD_SUCCESSFULLY_VALIDATED */
	SIGNING_METHOD_SUCCESSFULLY_VALIDATED UMETA(DisplayName = "SigningMethodSuccessfullyValidated"),
	/** SIGNING_METHOD_VALIDATION_FAILED */
	SIGNING_METHOD_VALIDATION_FAILED UMETA(DisplayName = "SigningMethodValidationFailed"),
};

/**
* EVyTransactionRequestState
*/
UENUM(BlueprintType)
enum class EVyTransactionRequestState : uint8
{
	/** SAVED */
	SAVED UMETA(DisplayName = "Saved"),
	/** READY */
	READY UMETA(DisplayName = "Ready"),
	/** PENDING */
	PENDING UMETA(DisplayName = "Pending"),
	/** SUCCEEDED */
	SUCCEEDED UMETA(DisplayName = "Succeeded"),
	/** FAILED */
	FAILED UMETA(DisplayName = "Failed"),
	/** OVERRIDDEN */
	OVERRIDDEN UMETA(DisplayName = "Overridden"),
	/** EXPIRED */
	EXPIRED UMETA(DisplayName = "Expired"),
	/** CANCELED */
	CANCELED UMETA(DisplayName = "Canceled"),
	/** UNKNOWN */
	UNKNOWN UMETA(DisplayName = "Unknown"),
};

/**
* EVyTransferType
*/
UENUM(BlueprintType)
enum class EVyTransferType : uint8
{
	/** TRANSFER */
	TRANSFER UMETA(DisplayName = "Transfer"),
	/** TOKEN_TRANSFER */
	TOKEN_TRANSFER UMETA(DisplayName = "TokenTransfer"),
	/** NFT_TRANSFER */
	NFT_TRANSFER UMETA(DisplayName = "NftTransfer"),
	/** CONTRACT_EXECUTION */
	CONTRACT_EXECUTION UMETA(DisplayName = "ContractExecution"),
	/** GAS_TRANSFER */
	GAS_TRANSFER UMETA(DisplayName = "GasTransfer"),
	/** MULTI_TRANSFER */
	MULTI_TRANSFER UMETA(DisplayName = "MultiTransfer"),
};

/**
* EVyTransactionState
*/
UENUM(BlueprintType)
enum class EVyTransactionState : uint8
{
	/** PENDING */
	PENDING UMETA(DisplayName = "Pending"),
	/** SUCCEEDED */
	SUCCEEDED UMETA(DisplayName = "Succeeded"),
	/** FAILED */
	FAILED UMETA(DisplayName = "Failed"),
	/** OVERRIDDEN */
	OVERRIDDEN UMETA(DisplayName = "Overridden"),
	/** EXPIRED */
	EXPIRED UMETA(DisplayName = "Expired"),
	/** CANCELED */
	CANCELED UMETA(DisplayName = "Canceled"),
	/** UNKNOWN */
	UNKNOWN UMETA(DisplayName = "Unknown"),
};

/**
* EVySignatureType
*/
UENUM(BlueprintType)
enum class EVySignatureType : uint8
{
	/** HEX_SIGNATURE */
	HEX_SIGNATURE UMETA(DisplayName = "HexSignature"),
	/** SUBMITTED_AND_SIGNED_TRANSACTION_SIGNATURE */
	SUBMITTED_AND_SIGNED_TRANSACTION_SIGNATURE UMETA(DisplayName = "SubmittedAndSignedTransactionSignature"),
	/** TRANSACTION_SIGNATURE */
	TRANSACTION_SIGNATURE UMETA(DisplayName = "TransactionSignature"),
	/** RAW_SIGNATURE */
	RAW_SIGNATURE UMETA(DisplayName = "RawSignature"),
};

/**
* EVySignatureRequestType
*/
UENUM(BlueprintType)
enum class EVySignatureRequestType : uint8
{
	/** AETERNITY_RAW */
	AETERNITY_RAW UMETA(DisplayName = "AeternityRaw"),
	/** AETERNITY_TRANSACTION */
	AETERNITY_TRANSACTION UMETA(DisplayName = "AeternityTransaction"),
	/** BITCOIN_TRANSACTION */
	BITCOIN_TRANSACTION UMETA(DisplayName = "BitcoinTransaction"),
	/** BSC_RAW */
	BSC_RAW UMETA(DisplayName = "BscRaw"),
	/** BSC_TRANSACTION */
	BSC_TRANSACTION UMETA(DisplayName = "BscTransaction"),
	/** BSC_EIP712 */
	BSC_EIP712 UMETA(DisplayName = "BscEip712"),
	/** AVAC_RAW */
	AVAC_RAW UMETA(DisplayName = "AvacRaw"),
	/** AVAC_TRANSACTION */
	AVAC_TRANSACTION UMETA(DisplayName = "AvacTransaction"),
	/** AVAC_EIP712 */
	AVAC_EIP712 UMETA(DisplayName = "AvacEip712"),
	/** ETHEREUM_RAW */
	ETHEREUM_RAW UMETA(DisplayName = "EthereumRaw"),
	/** ETHEREUM_EIP712 */
	ETHEREUM_EIP712 UMETA(DisplayName = "EthereumEip712"),
	/** ETHEREUM_TRANSACTION */
	ETHEREUM_TRANSACTION UMETA(DisplayName = "EthereumTransaction"),
	/** GOCHAIN_RAW */
	GOCHAIN_RAW UMETA(DisplayName = "GochainRaw"),
	/** GOCHAIN_TRANSACTION */
	GOCHAIN_TRANSACTION UMETA(DisplayName = "GochainTransaction"),
	/** HEDERA_HBAR_TRANSFER */
	HEDERA_HBAR_TRANSFER UMETA(DisplayName = "HederaHbarTransfer"),
	/** HEDERA_TOKEN_TRANSFER */
	HEDERA_TOKEN_TRANSFER UMETA(DisplayName = "HederaTokenTransfer"),
	/** HEDERA_NFT_TRANSFER */
	HEDERA_NFT_TRANSFER UMETA(DisplayName = "HederaNftTransfer"),
	/** HEDERA_TOKEN_ASSOCIATION */
	HEDERA_TOKEN_ASSOCIATION UMETA(DisplayName = "HederaTokenAssociation"),
	/** HEDERA_TOKEN_CREATION */
	HEDERA_TOKEN_CREATION UMETA(DisplayName = "HederaTokenCreation"),
	/** HEDERA_TOKEN_MINT */
	HEDERA_TOKEN_MINT UMETA(DisplayName = "HederaTokenMint"),
	/** HEDERA_RAW */
	HEDERA_RAW UMETA(DisplayName = "HederaRaw"),
	/** HEDERA_TRANSACTION */
	HEDERA_TRANSACTION UMETA(DisplayName = "HederaTransaction"),
	/** HEDERA_MULTI_TRANSFER */
	HEDERA_MULTI_TRANSFER UMETA(DisplayName = "HederaMultiTransfer"),
	/** HEDERA_APPROVE_ALLOWANCE */
	HEDERA_APPROVE_ALLOWANCE UMETA(DisplayName = "HederaApproveAllowance"),
	/** LITECOIN_TRANSACTION */
	LITECOIN_TRANSACTION UMETA(DisplayName = "LitecoinTransaction"),
	/** MATIC_RAW */
	MATIC_RAW UMETA(DisplayName = "MaticRaw"),
	/** MATIC_TRANSACTION */
	MATIC_TRANSACTION UMETA(DisplayName = "MaticTransaction"),
	/** MATIC_EIP712 */
	MATIC_EIP712 UMETA(DisplayName = "MaticEip712"),
	/** NEO_CONTRACT_EXECUTION */
	NEO_CONTRACT_EXECUTION UMETA(DisplayName = "NeoContractExecution"),
	/** NEO_GAS_TRANSACTION */
	NEO_GAS_TRANSACTION UMETA(DisplayName = "NeoGasTransaction"),
	/** NEO_MESSAGE */
	NEO_MESSAGE UMETA(DisplayName = "NeoMessage"),
	/** NEO_NATIVE_TRANSACTION */
	NEO_NATIVE_TRANSACTION UMETA(DisplayName = "NeoNativeTransaction"),
	/** VECHAIN_TRANSACTION */
	VECHAIN_TRANSACTION UMETA(DisplayName = "VechainTransaction"),
	/** VECHAIN_RAW */
	VECHAIN_RAW UMETA(DisplayName = "VechainRaw"),
	/** IMX_RAW */
	IMX_RAW UMETA(DisplayName = "ImxRaw"),
	/** IMX_EIP712 */
	IMX_EIP712 UMETA(DisplayName = "ImxEip712"),
	/** IMX_TRANSFER */
	IMX_TRANSFER UMETA(DisplayName = "ImxTransfer"),
	/** IMX_ERC20_TRANSFER */
	IMX_ERC20_TRANSFER UMETA(DisplayName = "ImxErc20Transfer"),
	/** IMX_ERC721_TRANSFER */
	IMX_ERC721_TRANSFER UMETA(DisplayName = "ImxErc721Transfer"),
	/** IMX_COLLECTION_CREATION */
	IMX_COLLECTION_CREATION UMETA(DisplayName = "ImxCollectionCreation"),
	/** IMX_PROJECT_CREATION */
	IMX_PROJECT_CREATION UMETA(DisplayName = "ImxProjectCreation"),
	/** IMX_METADATA_SCHEMA_CREATION */
	IMX_METADATA_SCHEMA_CREATION UMETA(DisplayName = "ImxMetadataSchemaCreation"),
	/** IMX_TOKEN_MINT */
	IMX_TOKEN_MINT UMETA(DisplayName = "ImxTokenMint"),
	/** ARBITRUM_RAW */
	ARBITRUM_RAW UMETA(DisplayName = "ArbitrumRaw"),
	/** ARBITRUM_TRANSACTION */
	ARBITRUM_TRANSACTION UMETA(DisplayName = "ArbitrumTransaction"),
	/** ARBITRUM_EIP712 */
	ARBITRUM_EIP712 UMETA(DisplayName = "ArbitrumEip712"),
	/** BASE_RAW */
	BASE_RAW UMETA(DisplayName = "BaseRaw"),
	/** BASE_TRANSACTION */
	BASE_TRANSACTION UMETA(DisplayName = "BaseTransaction"),
	/** BASE_EIP712 */
	BASE_EIP712 UMETA(DisplayName = "BaseEip712"),
	/** XPLA_RAW */
	XPLA_RAW UMETA(DisplayName = "XplaRaw"),
	/** XPLA_TRANSACTION */
	XPLA_TRANSACTION UMETA(DisplayName = "XplaTransaction"),
	/** OPTIMISM_RAW */
	OPTIMISM_RAW UMETA(DisplayName = "OptimismRaw"),
	/** OPTIMISM_TRANSACTION */
	OPTIMISM_TRANSACTION UMETA(DisplayName = "OptimismTransaction"),
	/** OPTIMISM_EIP712 */
	OPTIMISM_EIP712 UMETA(DisplayName = "OptimismEip712"),
	/** SOLANA_TRANSACTION */
	SOLANA_TRANSACTION UMETA(DisplayName = "SolanaTransaction"),
	/** SOLANA_RAW */
	SOLANA_RAW UMETA(DisplayName = "SolanaRaw"),
	/** SUI_RAW */
	SUI_RAW UMETA(DisplayName = "SuiRaw"),
};

/**
* EVyBuildSignatureRequestType
*/
UENUM(BlueprintType)
enum class EVyBuildSignatureRequestType : uint8
{
	/** MESSAGE */
	MESSAGE UMETA(DisplayName = "Message"),
	/** EIP712 */
	EIP712 UMETA(DisplayName = "Eip712"),
};

/**
* EVyStatus
*/
UENUM(BlueprintType)
enum class EVyStatus : uint8
{
	/** PENDING */
	PENDING UMETA(DisplayName = "Pending"),
	/** SUCCEEDED */
	SUCCEEDED UMETA(DisplayName = "Succeeded"),
	/** FAILED */
	FAILED UMETA(DisplayName = "Failed"),
	/** PROCESSING */
	PROCESSING UMETA(DisplayName = "Processing"),
};

/**
* EVyMediaType
*/
UENUM(BlueprintType)
enum class EVyMediaType : uint8
{
	/** image */
	IMAGE UMETA(DisplayName = "Image"),
	/** banner */
	BANNER UMETA(DisplayName = "Banner"),
	/** instagram */
	INSTAGRAM UMETA(DisplayName = "Instagram"),
	/** twitter */
	TWITTER UMETA(DisplayName = "Twitter"),
	/** facebook */
	FACEBOOK UMETA(DisplayName = "Facebook"),
	/** discord */
	DISCORD UMETA(DisplayName = "Discord"),
	/** medium */
	MEDIUM UMETA(DisplayName = "Medium"),
	/** twitch */
	TWITCH UMETA(DisplayName = "Twitch"),
	/** telegram */
	TELEGRAM UMETA(DisplayName = "Telegram"),
	/** youtube */
	YOUTUBE UMETA(DisplayName = "Youtube"),
};

/**
* EVyTokenPropertyType
*/
UENUM(BlueprintType)
enum class EVyTokenPropertyType : uint8
{
	/** name */
	NAME UMETA(DisplayName = "Name"),
	/** description */
	DESCRIPTION UMETA(DisplayName = "Description"),
	/** externalUrl */
	EXTERNALURL UMETA(DisplayName = "ExternalUrl"),
	/** image */
	IMAGE UMETA(DisplayName = "Image"),
	/** backgroundColor */
	BACKGROUNDCOLOR UMETA(DisplayName = "BackgroundColor"),
};

/**
* EVyTokenAttributeType
*/
UENUM(BlueprintType)
enum class EVyTokenAttributeType : uint8
{
	/** property */
	PROPERTY UMETA(DisplayName = "Property"),
	/** stat */
	STAT UMETA(DisplayName = "Stat"),
	/** boost */
	BOOST UMETA(DisplayName = "Boost"),
};

/**
* EVyOnChainState
*/
UENUM(BlueprintType)
enum class EVyOnChainState : uint8
{
	/** QUEUED */
	QUEUED UMETA(DisplayName = "Queued"),
	/** PROCESSING */
	PROCESSING UMETA(DisplayName = "Processing"),
	/** PENDING */
	PENDING UMETA(DisplayName = "Pending"),
	/** MINT_PENDING */
	MINT_PENDING UMETA(DisplayName = "MintPending"),
	/** MINT_SUCCEEDED */
	MINT_SUCCEEDED UMETA(DisplayName = "MintSucceeded"),
	/** SUCCEEDED */
	SUCCEEDED UMETA(DisplayName = "Succeeded"),
	/** MINT_FAILED */
	MINT_FAILED UMETA(DisplayName = "MintFailed"),
	/** FAILED */
	FAILED UMETA(DisplayName = "Failed"),
};

/**
* EVyRampProviderType
*/
UENUM(BlueprintType)
enum class EVyRampProviderType : uint8
{
	/** TRANSAK */
	TRANSAK UMETA(DisplayName = "Transak"),
	/** MOONPAY */
	MOONPAY UMETA(DisplayName = "Moonpay"),
	/** RAMP_NETWORK */
	RAMP_NETWORK UMETA(DisplayName = "RampNetwork"),
};

/**
* EVyPayWebhookAuthType
*/
UENUM(BlueprintType)
enum class EVyPayWebhookAuthType : uint8
{
	/** BASIC_AUTHENTICATION */
	BASIC_AUTHENTICATION UMETA(DisplayName = "BasicAuthentication"),
	/** API_KEY */
	API_KEY UMETA(DisplayName = "ApiKey"),
};
