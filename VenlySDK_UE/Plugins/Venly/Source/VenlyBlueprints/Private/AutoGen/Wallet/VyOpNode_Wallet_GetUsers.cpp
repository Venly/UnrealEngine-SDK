#include "AutoGen/Wallet/VyOpNode_Wallet_GetUsers.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetUsers_Wallet.h"

UClass* UVyOpNode_Wallet_GetUsers::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetUsers::GetResponseType() const
{
	return FVyGetUsersResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetUsers::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetUsers::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetUsers);
}

FName UVyOpNode_Wallet_GetUsers::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetUsers::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetUsers::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
