#include "AutoGen/Token/VyOpNode_Token_CheckSuiTokenType.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyCheckSuiTokenType_Token.h"

UClass* UVyOpNode_Token_CheckSuiTokenType::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_CheckSuiTokenType::GetResponseType() const
{
	return FVyCheckSuiTokenTypeResponse::StaticStruct();
}

FName UVyOpNode_Token_CheckSuiTokenType::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_CheckSuiTokenType::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, CheckSuiTokenType);
}

FName UVyOpNode_Token_CheckSuiTokenType::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_CheckSuiTokenType::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_CheckSuiTokenType::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
