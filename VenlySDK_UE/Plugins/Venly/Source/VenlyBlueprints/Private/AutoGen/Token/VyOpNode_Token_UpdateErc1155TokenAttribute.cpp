#include "AutoGen/Token/VyOpNode_Token_UpdateErc1155TokenAttribute.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155TokenAttribute_Token.h"

UClass* UVyOpNode_Token_UpdateErc1155TokenAttribute::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_UpdateErc1155TokenAttribute::GetResponseType() const
{
	return FVyUpdateErc1155TokenAttributeResponse::StaticStruct();
}

FName UVyOpNode_Token_UpdateErc1155TokenAttribute::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_UpdateErc1155TokenAttribute::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, UpdateErc1155TokenAttribute);
}

FName UVyOpNode_Token_UpdateErc1155TokenAttribute::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_UpdateErc1155TokenAttribute::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_UpdateErc1155TokenAttribute::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
