#include "AutoGen/Wallet/VyOpNode_Wallet_GetNativeBalanceByWalletId.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetNativeBalanceByWalletId_Wallet.h"

UClass* UVyOpNode_Wallet_GetNativeBalanceByWalletId::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetNativeBalanceByWalletId::GetResponseType() const
{
	return FVyGetNativeBalanceByWalletIdResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletId::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletId::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetNativeBalanceByWalletId);
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletId::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletId::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletId::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
