#include "AutoGen/Wallet/VyOpNode_Wallet_DeleteUser.h"
#include "Autogen/VyWalletAPI_BP.h"


UClass* UVyOpNode_Wallet_DeleteUser::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_DeleteUser::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Wallet_DeleteUser::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_DeleteUser::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, DeleteUser);
}

FName UVyOpNode_Wallet_DeleteUser::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_DeleteUser::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_DeleteUser::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
