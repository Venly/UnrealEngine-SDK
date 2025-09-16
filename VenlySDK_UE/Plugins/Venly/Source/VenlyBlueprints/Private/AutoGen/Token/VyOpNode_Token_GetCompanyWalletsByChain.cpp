#include "AutoGen/Token/VyOpNode_Token_GetCompanyWalletsByChain.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetCompanyWalletsByChain_Token.h"

UClass* UVyOpNode_Token_GetCompanyWalletsByChain::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetCompanyWalletsByChain::GetResponseType() const
{
	return FVyGetCompanyWalletsByChainResponse::StaticStruct();
}

FName UVyOpNode_Token_GetCompanyWalletsByChain::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetCompanyWalletsByChain::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetCompanyWalletsByChain);
}

FName UVyOpNode_Token_GetCompanyWalletsByChain::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetCompanyWalletsByChain::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetCompanyWalletsByChain::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
