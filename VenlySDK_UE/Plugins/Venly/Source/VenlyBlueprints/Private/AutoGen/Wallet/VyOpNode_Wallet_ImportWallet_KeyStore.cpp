#include "AutoGen/Wallet/VyOpNode_Wallet_ImportWallet_KeyStore.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyImportWallet_KeyStore_Wallet.h"

UClass* UVyOpNode_Wallet_ImportWallet_KeyStore::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ImportWallet_KeyStore::GetResponseType() const
{
	return FVyImportWallet_KeyStoreResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ImportWallet_KeyStore::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ImportWallet_KeyStore::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ImportWallet_KeyStore);
}

FName UVyOpNode_Wallet_ImportWallet_KeyStore::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ImportWallet_KeyStore::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ImportWallet_KeyStore::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
