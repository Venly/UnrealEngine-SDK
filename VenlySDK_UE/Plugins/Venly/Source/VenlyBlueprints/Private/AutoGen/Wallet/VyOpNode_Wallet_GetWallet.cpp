#include "AutoGen/Wallet/VyOpNode_Wallet_GetWallet.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetWallet_Wallet.h"

UClass* UVyOpNode_Wallet_GetWallet::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetWallet::GetResponseType() const
{
	return FVyGetWalletResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetWallet::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetWallet::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetWallet);
}

FName UVyOpNode_Wallet_GetWallet::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetWallet::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetWallet::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
