#include "AutoGen/Token/VyOpNode_Token_CheckErc1155TokenType.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyCheckErc1155TokenType_Token.h"

UClass* UVyOpNode_Token_CheckErc1155TokenType::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_CheckErc1155TokenType::GetResponseType() const
{
	return FVyCheckErc1155TokenTypeResponse::StaticStruct();
}

FName UVyOpNode_Token_CheckErc1155TokenType::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_CheckErc1155TokenType::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, CheckErc1155TokenType);
}

FName UVyOpNode_Token_CheckErc1155TokenType::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_CheckErc1155TokenType::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_CheckErc1155TokenType::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
