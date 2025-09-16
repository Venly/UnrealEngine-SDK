#include "AutoGen/Wallet/VyOpNode_Wallet_ImportWallet_Wif.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyImportWallet_Wif_Wallet.h"

UClass* UVyOpNode_Wallet_ImportWallet_Wif::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ImportWallet_Wif::GetResponseType() const
{
	return FVyImportWallet_WifResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ImportWallet_Wif::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ImportWallet_Wif::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ImportWallet_Wif);
}

FName UVyOpNode_Wallet_ImportWallet_Wif::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ImportWallet_Wif::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ImportWallet_Wif::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
