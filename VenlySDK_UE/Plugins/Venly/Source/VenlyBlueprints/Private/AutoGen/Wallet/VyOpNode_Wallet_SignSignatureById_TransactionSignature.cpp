#include "AutoGen/Wallet/VyOpNode_Wallet_SignSignatureById_TransactionSignature.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VySignSignatureById_TransactionSignature_Wallet.h"

UClass* UVyOpNode_Wallet_SignSignatureById_TransactionSignature::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_SignSignatureById_TransactionSignature::GetResponseType() const
{
	return FVySignSignatureById_TransactionSignatureResponse::StaticStruct();
}

FName UVyOpNode_Wallet_SignSignatureById_TransactionSignature::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_SignSignatureById_TransactionSignature::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, SignSignatureById_TransactionSignature);
}

FName UVyOpNode_Wallet_SignSignatureById_TransactionSignature::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_SignSignatureById_TransactionSignature::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_SignSignatureById_TransactionSignature::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
