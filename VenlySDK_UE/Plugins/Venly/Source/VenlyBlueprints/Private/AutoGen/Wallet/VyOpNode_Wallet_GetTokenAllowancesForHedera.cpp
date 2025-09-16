#include "AutoGen/Wallet/VyOpNode_Wallet_GetTokenAllowancesForHedera.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetTokenAllowancesForHedera_Wallet.h"

UClass* UVyOpNode_Wallet_GetTokenAllowancesForHedera::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetTokenAllowancesForHedera::GetResponseType() const
{
	return FVyGetTokenAllowancesForHederaResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetTokenAllowancesForHedera::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetTokenAllowancesForHedera::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetTokenAllowancesForHedera);
}

FName UVyOpNode_Wallet_GetTokenAllowancesForHedera::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetTokenAllowancesForHedera::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetTokenAllowancesForHedera::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
