#include "AutoGen/Wallet/VyOpNode_Wallet_DeleteSigningMethod.h"
#include "Autogen/VyWalletAPI_BP.h"


UClass* UVyOpNode_Wallet_DeleteSigningMethod::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_DeleteSigningMethod::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Wallet_DeleteSigningMethod::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_DeleteSigningMethod::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, DeleteSigningMethod);
}

FName UVyOpNode_Wallet_DeleteSigningMethod::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_DeleteSigningMethod::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_DeleteSigningMethod::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
