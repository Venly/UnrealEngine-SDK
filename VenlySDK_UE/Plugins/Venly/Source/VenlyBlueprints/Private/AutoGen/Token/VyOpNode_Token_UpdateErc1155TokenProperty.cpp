#include "AutoGen/Token/VyOpNode_Token_UpdateErc1155TokenProperty.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155TokenProperty_Token.h"

UClass* UVyOpNode_Token_UpdateErc1155TokenProperty::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_UpdateErc1155TokenProperty::GetResponseType() const
{
	return FVyUpdateErc1155TokenPropertyResponse::StaticStruct();
}

FName UVyOpNode_Token_UpdateErc1155TokenProperty::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_UpdateErc1155TokenProperty::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, UpdateErc1155TokenProperty);
}

FName UVyOpNode_Token_UpdateErc1155TokenProperty::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_UpdateErc1155TokenProperty::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_UpdateErc1155TokenProperty::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
