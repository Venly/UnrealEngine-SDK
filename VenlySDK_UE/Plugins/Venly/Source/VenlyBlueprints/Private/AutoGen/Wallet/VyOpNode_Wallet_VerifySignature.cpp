#include "AutoGen/Wallet/VyOpNode_Wallet_VerifySignature.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyVerifySignature_Wallet.h"

UClass* UVyOpNode_Wallet_VerifySignature::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_VerifySignature::GetResponseType() const
{
	return FVyVerifySignatureResponse::StaticStruct();
}

FName UVyOpNode_Wallet_VerifySignature::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_VerifySignature::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, VerifySignature);
}

FName UVyOpNode_Wallet_VerifySignature::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_VerifySignature::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_VerifySignature::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
