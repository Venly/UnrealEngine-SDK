#include "AutoGen/Token/VyOpNode_Token_DeleteErc1155TokenType.h"
#include "Autogen/VyTokenAPI_BP.h"


UClass* UVyOpNode_Token_DeleteErc1155TokenType::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_DeleteErc1155TokenType::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Token_DeleteErc1155TokenType::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_DeleteErc1155TokenType::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, DeleteErc1155TokenType);
}

FName UVyOpNode_Token_DeleteErc1155TokenType::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_DeleteErc1155TokenType::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_DeleteErc1155TokenType::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
