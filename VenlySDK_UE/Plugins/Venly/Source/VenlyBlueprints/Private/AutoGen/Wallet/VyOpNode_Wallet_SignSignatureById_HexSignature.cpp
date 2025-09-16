#include "AutoGen/Wallet/VyOpNode_Wallet_SignSignatureById_HexSignature.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VySignSignatureById_HexSignature_Wallet.h"

UClass* UVyOpNode_Wallet_SignSignatureById_HexSignature::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_SignSignatureById_HexSignature::GetResponseType() const
{
	return FVySignSignatureById_HexSignatureResponse::StaticStruct();
}

FName UVyOpNode_Wallet_SignSignatureById_HexSignature::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_SignSignatureById_HexSignature::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, SignSignatureById_HexSignature);
}

FName UVyOpNode_Wallet_SignSignatureById_HexSignature::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_SignSignatureById_HexSignature::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_SignSignatureById_HexSignature::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
