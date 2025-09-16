#include "AutoGen/Token/VyOpNode_Token_MintErc1155Tokens.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyMintErc1155Tokens_Token.h"

UClass* UVyOpNode_Token_MintErc1155Tokens::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_MintErc1155Tokens::GetResponseType() const
{
	return FVyMintErc1155TokensResponse::StaticStruct();
}

FName UVyOpNode_Token_MintErc1155Tokens::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_MintErc1155Tokens::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, MintErc1155Tokens);
}

FName UVyOpNode_Token_MintErc1155Tokens::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_MintErc1155Tokens::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_MintErc1155Tokens::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
