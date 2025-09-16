#include "AutoGen/Wallet/VyOpNode_Wallet_ExportWallet_Keystore.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyExportWallet_Keystore_Wallet.h"

UClass* UVyOpNode_Wallet_ExportWallet_Keystore::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ExportWallet_Keystore::GetResponseType() const
{
	return FVyExportWallet_KeystoreResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ExportWallet_Keystore::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ExportWallet_Keystore::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ExportWallet_Keystore);
}

FName UVyOpNode_Wallet_ExportWallet_Keystore::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ExportWallet_Keystore::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ExportWallet_Keystore::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
