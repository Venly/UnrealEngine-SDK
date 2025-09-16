#include "AutoGen/Wallet/VyOpNode_Wallet_ConfirmSignature.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyConfirmSignature_Wallet.h"

UClass* UVyOpNode_Wallet_ConfirmSignature::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ConfirmSignature::GetResponseType() const
{
	return FVyConfirmSignatureResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ConfirmSignature::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ConfirmSignature::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ConfirmSignature);
}

FName UVyOpNode_Wallet_ConfirmSignature::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ConfirmSignature::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ConfirmSignature::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
