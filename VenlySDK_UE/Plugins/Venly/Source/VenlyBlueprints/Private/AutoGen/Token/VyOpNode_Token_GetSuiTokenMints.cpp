#include "AutoGen/Token/VyOpNode_Token_GetSuiTokenMints.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetSuiTokenMints_Token.h"

UClass* UVyOpNode_Token_GetSuiTokenMints::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetSuiTokenMints::GetResponseType() const
{
	return FVyGetSuiTokenMintsResponse::StaticStruct();
}

FName UVyOpNode_Token_GetSuiTokenMints::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetSuiTokenMints::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetSuiTokenMints);
}

FName UVyOpNode_Token_GetSuiTokenMints::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetSuiTokenMints::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetSuiTokenMints::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
