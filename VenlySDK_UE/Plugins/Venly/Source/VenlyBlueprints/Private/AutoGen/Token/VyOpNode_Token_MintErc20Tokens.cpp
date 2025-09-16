#include "AutoGen/Token/VyOpNode_Token_MintErc20Tokens.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyMintErc20Tokens_Token.h"

UClass* UVyOpNode_Token_MintErc20Tokens::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_MintErc20Tokens::GetResponseType() const
{
	return FVyMintErc20TokensResponse::StaticStruct();
}

FName UVyOpNode_Token_MintErc20Tokens::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_MintErc20Tokens::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, MintErc20Tokens);
}

FName UVyOpNode_Token_MintErc20Tokens::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_MintErc20Tokens::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_MintErc20Tokens::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
