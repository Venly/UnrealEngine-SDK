#include "AutoGen/Wallet/VyOpNode_Wallet_GetNftBalances.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetNftBalances_Wallet.h"

UClass* UVyOpNode_Wallet_GetNftBalances::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetNftBalances::GetResponseType() const
{
	return FVyGetNftBalancesResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetNftBalances::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetNftBalances::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetNftBalances);
}

FName UVyOpNode_Wallet_GetNftBalances::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetNftBalances::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetNftBalances::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
