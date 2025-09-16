#include "AutoGen/Wallet/VyOpNode_Wallet_GetErc20TokensByWalletAddress.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetErc20TokensByWalletAddress_Wallet.h"

UClass* UVyOpNode_Wallet_GetErc20TokensByWalletAddress::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetErc20TokensByWalletAddress::GetResponseType() const
{
	return FVyGetErc20TokensByWalletAddressResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletAddress::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletAddress::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetErc20TokensByWalletAddress);
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletAddress::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletAddress::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetErc20TokensByWalletAddress::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
