#include "AutoGen/Wallet/VyOpNode_Wallet_UpdateUserReference.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyUpdateUserReference_Wallet.h"

UClass* UVyOpNode_Wallet_UpdateUserReference::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_UpdateUserReference::GetResponseType() const
{
	return FVyUpdateUserReferenceResponse::StaticStruct();
}

FName UVyOpNode_Wallet_UpdateUserReference::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_UpdateUserReference::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, UpdateUserReference);
}

FName UVyOpNode_Wallet_UpdateUserReference::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_UpdateUserReference::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_UpdateUserReference::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
