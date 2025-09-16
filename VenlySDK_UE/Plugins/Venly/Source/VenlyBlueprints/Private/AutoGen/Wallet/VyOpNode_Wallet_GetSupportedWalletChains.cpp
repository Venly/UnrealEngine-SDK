#include "AutoGen/Wallet/VyOpNode_Wallet_GetSupportedWalletChains.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetSupportedWalletChains_Wallet.h"

UClass* UVyOpNode_Wallet_GetSupportedWalletChains::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetSupportedWalletChains::GetResponseType() const
{
	return FVyGetSupportedWalletChainsResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetSupportedWalletChains::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetSupportedWalletChains::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetSupportedWalletChains);
}

FName UVyOpNode_Wallet_GetSupportedWalletChains::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetSupportedWalletChains::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetSupportedWalletChains::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
