#include "AutoGen/Token/VyOpNode_Token_MintSuiTokens.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyMintSuiTokens_Token.h"

UClass* UVyOpNode_Token_MintSuiTokens::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_MintSuiTokens::GetResponseType() const
{
	return FVyMintSuiTokensResponse::StaticStruct();
}

FName UVyOpNode_Token_MintSuiTokens::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_MintSuiTokens::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, MintSuiTokens);
}

FName UVyOpNode_Token_MintSuiTokens::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_MintSuiTokens::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_MintSuiTokens::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
