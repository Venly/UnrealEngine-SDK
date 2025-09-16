#include "AutoGen/Wallet/VyOpNode_Wallet_CreateSignature.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateSignature_Wallet.h"

UClass* UVyOpNode_Wallet_CreateSignature::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateSignature::GetResponseType() const
{
	return FVyCreateSignatureResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateSignature::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateSignature::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateSignature);
}

FName UVyOpNode_Wallet_CreateSignature::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateSignature::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateSignature::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
