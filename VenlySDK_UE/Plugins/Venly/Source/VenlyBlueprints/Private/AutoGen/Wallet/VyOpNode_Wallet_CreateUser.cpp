#include "AutoGen/Wallet/VyOpNode_Wallet_CreateUser.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateUser_Wallet.h"

UClass* UVyOpNode_Wallet_CreateUser::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateUser::GetResponseType() const
{
	return FVyCreateUserResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateUser::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateUser::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateUser);
}

FName UVyOpNode_Wallet_CreateUser::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateUser::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateUser::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
