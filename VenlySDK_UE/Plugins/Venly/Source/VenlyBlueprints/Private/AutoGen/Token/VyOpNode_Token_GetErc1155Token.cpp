#include "AutoGen/Token/VyOpNode_Token_GetErc1155Token.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc1155Token_Token.h"

UClass* UVyOpNode_Token_GetErc1155Token::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc1155Token::GetResponseType() const
{
	return FVyGetErc1155TokenResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc1155Token::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc1155Token::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc1155Token);
}

FName UVyOpNode_Token_GetErc1155Token::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc1155Token::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc1155Token::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
