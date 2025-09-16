#include "AutoGen/Wallet/VyOpNode_Wallet_GetErc20TokenByWalletId.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetErc20TokenByWalletId_Wallet.h"

UClass* UVyOpNode_Wallet_GetErc20TokenByWalletId::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetErc20TokenByWalletId::GetResponseType() const
{
	return FVyGetErc20TokenByWalletIdResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletId::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletId::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetErc20TokenByWalletId);
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletId::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletId::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletId::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
