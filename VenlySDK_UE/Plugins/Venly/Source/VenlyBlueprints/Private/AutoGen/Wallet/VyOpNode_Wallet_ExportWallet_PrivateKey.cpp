#include "AutoGen/Wallet/VyOpNode_Wallet_ExportWallet_PrivateKey.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyExportWallet_PrivateKey_Wallet.h"

UClass* UVyOpNode_Wallet_ExportWallet_PrivateKey::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ExportWallet_PrivateKey::GetResponseType() const
{
	return FVyExportWallet_PrivateKeyResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ExportWallet_PrivateKey::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ExportWallet_PrivateKey::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ExportWallet_PrivateKey);
}

FName UVyOpNode_Wallet_ExportWallet_PrivateKey::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ExportWallet_PrivateKey::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ExportWallet_PrivateKey::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
