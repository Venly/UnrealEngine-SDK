#include "AutoGen/Wallet/VyOpNode_Wallet_GetNftContract.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetNftContract_Wallet.h"

UClass* UVyOpNode_Wallet_GetNftContract::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetNftContract::GetResponseType() const
{
	return FVyGetNftContractResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetNftContract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetNftContract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetNftContract);
}

FName UVyOpNode_Wallet_GetNftContract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetNftContract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetNftContract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
