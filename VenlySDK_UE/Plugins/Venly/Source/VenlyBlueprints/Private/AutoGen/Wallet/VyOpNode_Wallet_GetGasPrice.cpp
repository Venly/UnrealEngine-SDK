#include "AutoGen/Wallet/VyOpNode_Wallet_GetGasPrice.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetGasPrice_Wallet.h"

UClass* UVyOpNode_Wallet_GetGasPrice::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetGasPrice::GetResponseType() const
{
	return FVyGetGasPriceResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetGasPrice::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetGasPrice::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetGasPrice);
}

FName UVyOpNode_Wallet_GetGasPrice::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetGasPrice::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetGasPrice::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
