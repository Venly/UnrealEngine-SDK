#include "AutoGen/Wallet/VyOpNode_Wallet_SignSignatureById_SubmittedAndSignedTransactionSignature.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VySignSignatureById_SubmittedAndSignedTransactionSignature_Wallet.h"

UClass* UVyOpNode_Wallet_SignSignatureById_SubmittedAndSignedTransactionSignature::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_SignSignatureById_SubmittedAndSignedTransactionSignature::GetResponseType() const
{
	return FVySignSignatureById_SubmittedAndSignedTransactionSignatureResponse::StaticStruct();
}

FName UVyOpNode_Wallet_SignSignatureById_SubmittedAndSignedTransactionSignature::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_SignSignatureById_SubmittedAndSignedTransactionSignature::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, SignSignatureById_SubmittedAndSignedTransactionSignature);
}

FName UVyOpNode_Wallet_SignSignatureById_SubmittedAndSignedTransactionSignature::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_SignSignatureById_SubmittedAndSignedTransactionSignature::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_SignSignatureById_SubmittedAndSignedTransactionSignature::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
