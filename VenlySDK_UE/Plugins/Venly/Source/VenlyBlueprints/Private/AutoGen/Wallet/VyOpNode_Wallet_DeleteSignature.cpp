#include "AutoGen/Wallet/VyOpNode_Wallet_DeleteSignature.h"
#include "Autogen/VyWalletAPI_BP.h"


UClass* UVyOpNode_Wallet_DeleteSignature::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_DeleteSignature::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Wallet_DeleteSignature::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_DeleteSignature::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, DeleteSignature);
}

FName UVyOpNode_Wallet_DeleteSignature::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_DeleteSignature::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_DeleteSignature::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
