#include "AutoGen/Wallet/VyOpNode_Wallet_GetTokenAssociationsForHedera.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetTokenAssociationsForHedera_Wallet.h"

UClass* UVyOpNode_Wallet_GetTokenAssociationsForHedera::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetTokenAssociationsForHedera::GetResponseType() const
{
	return FVyGetTokenAssociationsForHederaResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetTokenAssociationsForHedera::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetTokenAssociationsForHedera::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetTokenAssociationsForHedera);
}

FName UVyOpNode_Wallet_GetTokenAssociationsForHedera::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetTokenAssociationsForHedera::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetTokenAssociationsForHedera::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
