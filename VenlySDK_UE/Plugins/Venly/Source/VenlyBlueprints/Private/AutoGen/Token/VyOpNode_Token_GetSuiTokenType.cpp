#include "AutoGen/Token/VyOpNode_Token_GetSuiTokenType.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetSuiTokenType_Token.h"

UClass* UVyOpNode_Token_GetSuiTokenType::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetSuiTokenType::GetResponseType() const
{
	return FVyGetSuiTokenTypeResponse::StaticStruct();
}

FName UVyOpNode_Token_GetSuiTokenType::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetSuiTokenType::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetSuiTokenType);
}

FName UVyOpNode_Token_GetSuiTokenType::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetSuiTokenType::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetSuiTokenType::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
