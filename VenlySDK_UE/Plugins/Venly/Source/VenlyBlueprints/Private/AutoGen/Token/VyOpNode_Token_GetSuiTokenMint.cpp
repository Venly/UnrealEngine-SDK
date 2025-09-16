#include "AutoGen/Token/VyOpNode_Token_GetSuiTokenMint.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetSuiTokenMint_Token.h"

UClass* UVyOpNode_Token_GetSuiTokenMint::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetSuiTokenMint::GetResponseType() const
{
	return FVyGetSuiTokenMintResponse::StaticStruct();
}

FName UVyOpNode_Token_GetSuiTokenMint::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetSuiTokenMint::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetSuiTokenMint);
}

FName UVyOpNode_Token_GetSuiTokenMint::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetSuiTokenMint::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetSuiTokenMint::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
