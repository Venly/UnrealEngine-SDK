#include "AutoGen/Wallet/VyOpNode_Wallet_GetPublicKey.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetPublicKey_Wallet.h"

UClass* UVyOpNode_Wallet_GetPublicKey::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetPublicKey::GetResponseType() const
{
	return FVyGetPublicKeyResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetPublicKey::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetPublicKey::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetPublicKey);
}

FName UVyOpNode_Wallet_GetPublicKey::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetPublicKey::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetPublicKey::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
