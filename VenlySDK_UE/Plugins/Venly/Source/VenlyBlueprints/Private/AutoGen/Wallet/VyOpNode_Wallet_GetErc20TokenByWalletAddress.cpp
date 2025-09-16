#include "AutoGen/Wallet/VyOpNode_Wallet_GetErc20TokenByWalletAddress.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetErc20TokenByWalletAddress_Wallet.h"

UClass* UVyOpNode_Wallet_GetErc20TokenByWalletAddress::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetErc20TokenByWalletAddress::GetResponseType() const
{
	return FVyGetErc20TokenByWalletAddressResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletAddress::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletAddress::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetErc20TokenByWalletAddress);
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletAddress::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletAddress::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetErc20TokenByWalletAddress::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
