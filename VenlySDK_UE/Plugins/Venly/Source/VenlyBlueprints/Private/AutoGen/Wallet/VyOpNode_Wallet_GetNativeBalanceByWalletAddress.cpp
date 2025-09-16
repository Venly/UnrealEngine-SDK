#include "AutoGen/Wallet/VyOpNode_Wallet_GetNativeBalanceByWalletAddress.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetNativeBalanceByWalletAddress_Wallet.h"

UClass* UVyOpNode_Wallet_GetNativeBalanceByWalletAddress::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetNativeBalanceByWalletAddress::GetResponseType() const
{
	return FVyGetNativeBalanceByWalletAddressResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletAddress::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletAddress::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetNativeBalanceByWalletAddress);
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletAddress::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletAddress::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetNativeBalanceByWalletAddress::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
