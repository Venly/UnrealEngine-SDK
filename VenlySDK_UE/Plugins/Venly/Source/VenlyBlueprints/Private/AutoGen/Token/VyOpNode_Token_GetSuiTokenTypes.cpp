#include "AutoGen/Token/VyOpNode_Token_GetSuiTokenTypes.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetSuiTokenTypes_Token.h"

UClass* UVyOpNode_Token_GetSuiTokenTypes::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetSuiTokenTypes::GetResponseType() const
{
	return FVyGetSuiTokenTypesResponse::StaticStruct();
}

FName UVyOpNode_Token_GetSuiTokenTypes::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetSuiTokenTypes::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetSuiTokenTypes);
}

FName UVyOpNode_Token_GetSuiTokenTypes::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetSuiTokenTypes::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetSuiTokenTypes::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
