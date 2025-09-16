#include "AutoGen/Token/VyOpNode_Token_CreateSuiTokenType.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyCreateSuiTokenType_Token.h"

UClass* UVyOpNode_Token_CreateSuiTokenType::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_CreateSuiTokenType::GetResponseType() const
{
	return FVyCreateSuiTokenTypeResponse::StaticStruct();
}

FName UVyOpNode_Token_CreateSuiTokenType::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_CreateSuiTokenType::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, CreateSuiTokenType);
}

FName UVyOpNode_Token_CreateSuiTokenType::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_CreateSuiTokenType::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_CreateSuiTokenType::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
