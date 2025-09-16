#include "AutoGen/Wallet/VyOpNode_Wallet_CheckHealthWalletApi.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCheckHealthWalletApi_Wallet.h"

UClass* UVyOpNode_Wallet_CheckHealthWalletApi::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CheckHealthWalletApi::GetResponseType() const
{
	return FVyCheckHealthWalletApiResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CheckHealthWalletApi::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CheckHealthWalletApi::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CheckHealthWalletApi);
}

FName UVyOpNode_Wallet_CheckHealthWalletApi::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CheckHealthWalletApi::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CheckHealthWalletApi::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
