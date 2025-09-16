#include "AutoGen/Wallet/VyOpNode_Wallet_GetWallets.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetWallets_Wallet.h"

UClass* UVyOpNode_Wallet_GetWallets::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetWallets::GetResponseType() const
{
	return FVyGetWalletsResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetWallets::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetWallets::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetWallets);
}

FName UVyOpNode_Wallet_GetWallets::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetWallets::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetWallets::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
