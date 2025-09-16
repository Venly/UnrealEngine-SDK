#include "AutoGen/Wallet/VyOpNode_Wallet_BuildSignatureRequest_Eip712.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyBuildSignatureRequest_Eip712_Wallet.h"

UClass* UVyOpNode_Wallet_BuildSignatureRequest_Eip712::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_BuildSignatureRequest_Eip712::GetResponseType() const
{
	return FVyBuildSignatureRequest_Eip712Response::StaticStruct();
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Eip712::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Eip712::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, BuildSignatureRequest_Eip712);
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Eip712::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Eip712::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Eip712::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
