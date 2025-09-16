#include "AutoGen/Wallet/VyOpNode_Wallet_SignSignatureById_RawSignature.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VySignSignatureById_RawSignature_Wallet.h"

UClass* UVyOpNode_Wallet_SignSignatureById_RawSignature::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_SignSignatureById_RawSignature::GetResponseType() const
{
	return FVySignSignatureById_RawSignatureResponse::StaticStruct();
}

FName UVyOpNode_Wallet_SignSignatureById_RawSignature::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_SignSignatureById_RawSignature::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, SignSignatureById_RawSignature);
}

FName UVyOpNode_Wallet_SignSignatureById_RawSignature::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_SignSignatureById_RawSignature::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_SignSignatureById_RawSignature::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
