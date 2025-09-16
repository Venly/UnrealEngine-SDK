#include "AutoGen/Wallet/VyOpNode_Wallet_GetSignatureInfoById.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetSignatureInfoById_Wallet.h"

UClass* UVyOpNode_Wallet_GetSignatureInfoById::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetSignatureInfoById::GetResponseType() const
{
	return FVyGetSignatureInfoByIdResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetSignatureInfoById::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetSignatureInfoById::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetSignatureInfoById);
}

FName UVyOpNode_Wallet_GetSignatureInfoById::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetSignatureInfoById::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetSignatureInfoById::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
