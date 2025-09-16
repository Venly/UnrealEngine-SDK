#include "AutoGen/Wallet/VyOpNode_Wallet_GetSignatureInfo.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetSignatureInfo_Wallet.h"

UClass* UVyOpNode_Wallet_GetSignatureInfo::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetSignatureInfo::GetResponseType() const
{
	return FVyGetSignatureInfoResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetSignatureInfo::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetSignatureInfo::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetSignatureInfo);
}

FName UVyOpNode_Wallet_GetSignatureInfo::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetSignatureInfo::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetSignatureInfo::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
