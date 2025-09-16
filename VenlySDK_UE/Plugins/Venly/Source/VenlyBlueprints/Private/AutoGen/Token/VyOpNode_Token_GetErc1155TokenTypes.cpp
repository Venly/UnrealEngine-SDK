#include "AutoGen/Token/VyOpNode_Token_GetErc1155TokenTypes.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenTypes_Token.h"

UClass* UVyOpNode_Token_GetErc1155TokenTypes::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc1155TokenTypes::GetResponseType() const
{
	return FVyGetErc1155TokenTypesResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc1155TokenTypes::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc1155TokenTypes::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc1155TokenTypes);
}

FName UVyOpNode_Token_GetErc1155TokenTypes::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc1155TokenTypes::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc1155TokenTypes::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
