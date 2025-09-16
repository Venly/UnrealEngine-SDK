#include "AutoGen/Wallet/VyOpNode_Wallet_CreateWallet.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateWallet_Wallet.h"

UClass* UVyOpNode_Wallet_CreateWallet::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateWallet::GetResponseType() const
{
	return FVyCreateWalletResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateWallet::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateWallet::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateWallet);
}

FName UVyOpNode_Wallet_CreateWallet::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateWallet::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateWallet::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
