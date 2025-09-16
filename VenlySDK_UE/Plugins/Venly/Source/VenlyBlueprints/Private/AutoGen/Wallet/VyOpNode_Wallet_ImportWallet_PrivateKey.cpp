#include "AutoGen/Wallet/VyOpNode_Wallet_ImportWallet_PrivateKey.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyImportWallet_PrivateKey_Wallet.h"

UClass* UVyOpNode_Wallet_ImportWallet_PrivateKey::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ImportWallet_PrivateKey::GetResponseType() const
{
	return FVyImportWallet_PrivateKeyResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ImportWallet_PrivateKey::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ImportWallet_PrivateKey::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ImportWallet_PrivateKey);
}

FName UVyOpNode_Wallet_ImportWallet_PrivateKey::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ImportWallet_PrivateKey::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ImportWallet_PrivateKey::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
