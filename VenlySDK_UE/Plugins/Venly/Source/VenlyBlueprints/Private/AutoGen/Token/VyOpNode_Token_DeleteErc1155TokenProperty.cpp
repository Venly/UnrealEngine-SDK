#include "AutoGen/Token/VyOpNode_Token_DeleteErc1155TokenProperty.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyDeleteErc1155TokenProperty_Token.h"

UClass* UVyOpNode_Token_DeleteErc1155TokenProperty::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_DeleteErc1155TokenProperty::GetResponseType() const
{
	return FVyDeleteErc1155TokenPropertyResponse::StaticStruct();
}

FName UVyOpNode_Token_DeleteErc1155TokenProperty::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_DeleteErc1155TokenProperty::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, DeleteErc1155TokenProperty);
}

FName UVyOpNode_Token_DeleteErc1155TokenProperty::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_DeleteErc1155TokenProperty::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_DeleteErc1155TokenProperty::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
