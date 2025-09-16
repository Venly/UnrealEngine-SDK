#include "AutoGen/Token/VyOpNode_Token_AddErc1155TokenAttribute.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyAddErc1155TokenAttribute_Token.h"

UClass* UVyOpNode_Token_AddErc1155TokenAttribute::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_AddErc1155TokenAttribute::GetResponseType() const
{
	return FVyAddErc1155TokenAttributeResponse::StaticStruct();
}

FName UVyOpNode_Token_AddErc1155TokenAttribute::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_AddErc1155TokenAttribute::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, AddErc1155TokenAttribute);
}

FName UVyOpNode_Token_AddErc1155TokenAttribute::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_AddErc1155TokenAttribute::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_AddErc1155TokenAttribute::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
