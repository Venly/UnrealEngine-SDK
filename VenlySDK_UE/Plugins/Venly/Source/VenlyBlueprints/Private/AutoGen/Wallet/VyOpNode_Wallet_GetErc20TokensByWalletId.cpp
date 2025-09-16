#include "AutoGen/Wallet/VyOpNode_Wallet_GetErc20TokensByWalletId.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetErc20TokensByWalletId_Wallet.h"

UClass* UVyOpNode_Wallet_GetErc20TokensByWalletId::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetErc20TokensByWalletId::GetResponseType() const
{
	return FVyGetErc20TokensByWalletIdResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletId::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletId::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetErc20TokensByWalletId);
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletId::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletId::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletId::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
