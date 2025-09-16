#include "AutoGen/Wallet/VyOpNode_Wallet_GetWalletsContainingTokensFrom.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetWalletsContainingTokensFrom_Wallet.h"

UClass* UVyOpNode_Wallet_GetWalletsContainingTokensFrom::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetWalletsContainingTokensFrom::GetResponseType() const
{
	return FVyGetWalletsContainingTokensFromResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetWalletsContainingTokensFrom::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetWalletsContainingTokensFrom::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetWalletsContainingTokensFrom);
}

FName UVyOpNode_Wallet_GetWalletsContainingTokensFrom::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetWalletsContainingTokensFrom::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetWalletsContainingTokensFrom::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
