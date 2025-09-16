#include "AutoGen/Wallet/VyOpNode_Wallet_GetUser.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetUser_Wallet.h"

UClass* UVyOpNode_Wallet_GetUser::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetUser::GetResponseType() const
{
	return FVyGetUserResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetUser::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetUser::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetUser);
}

FName UVyOpNode_Wallet_GetUser::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetUser::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetUser::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
