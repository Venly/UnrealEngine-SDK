#include "AutoGen/Wallet/VyOpNode_Wallet_BuildSignatureRequest_Message.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyBuildSignatureRequest_Message_Wallet.h"

UClass* UVyOpNode_Wallet_BuildSignatureRequest_Message::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_BuildSignatureRequest_Message::GetResponseType() const
{
	return FVyBuildSignatureRequest_MessageResponse::StaticStruct();
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Message::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Message::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, BuildSignatureRequest_Message);
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Message::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Message::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_BuildSignatureRequest_Message::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
