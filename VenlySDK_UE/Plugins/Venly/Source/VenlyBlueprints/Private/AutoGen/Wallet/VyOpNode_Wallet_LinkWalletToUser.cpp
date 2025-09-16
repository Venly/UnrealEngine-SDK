#include "AutoGen/Wallet/VyOpNode_Wallet_LinkWalletToUser.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyLinkWalletToUser_Wallet.h"

UClass* UVyOpNode_Wallet_LinkWalletToUser::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_LinkWalletToUser::GetResponseType() const
{
	return FVyLinkWalletToUserResponse::StaticStruct();
}

FName UVyOpNode_Wallet_LinkWalletToUser::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_LinkWalletToUser::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, LinkWalletToUser);
}

FName UVyOpNode_Wallet_LinkWalletToUser::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_LinkWalletToUser::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_LinkWalletToUser::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
