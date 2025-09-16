#include "AutoGen/Token/VyOpNode_Token_DeleteErc1155TokenAttribute.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyDeleteErc1155TokenAttribute_Token.h"

UClass* UVyOpNode_Token_DeleteErc1155TokenAttribute::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_DeleteErc1155TokenAttribute::GetResponseType() const
{
	return FVyDeleteErc1155TokenAttributeResponse::StaticStruct();
}

FName UVyOpNode_Token_DeleteErc1155TokenAttribute::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_DeleteErc1155TokenAttribute::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, DeleteErc1155TokenAttribute);
}

FName UVyOpNode_Token_DeleteErc1155TokenAttribute::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_DeleteErc1155TokenAttribute::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_DeleteErc1155TokenAttribute::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
