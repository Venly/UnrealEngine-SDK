#include "AutoGen/Token/VyOpNode_Token_GetErc1155Tokens.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc1155Tokens_Token.h"

UClass* UVyOpNode_Token_GetErc1155Tokens::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc1155Tokens::GetResponseType() const
{
	return FVyGetErc1155TokensResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc1155Tokens::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc1155Tokens::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc1155Tokens);
}

FName UVyOpNode_Token_GetErc1155Tokens::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc1155Tokens::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc1155Tokens::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
