#include "AutoGen/Wallet/VyOpNode_Wallet_GetNftsByWalletAddress.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetNftsByWalletAddress_Wallet.h"

UClass* UVyOpNode_Wallet_GetNftsByWalletAddress::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetNftsByWalletAddress::GetResponseType() const
{
	return FVyGetNftsByWalletAddressResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetNftsByWalletAddress::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetNftsByWalletAddress::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetNftsByWalletAddress);
}

FName UVyOpNode_Wallet_GetNftsByWalletAddress::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetNftsByWalletAddress::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetNftsByWalletAddress::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
