#include "AutoGen/Token/VyOpNode_Token_GetErc1155TokenMints.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenMints_Token.h"

UClass* UVyOpNode_Token_GetErc1155TokenMints::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc1155TokenMints::GetResponseType() const
{
	return FVyGetErc1155TokenMintsResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc1155TokenMints::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc1155TokenMints::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc1155TokenMints);
}

FName UVyOpNode_Token_GetErc1155TokenMints::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc1155TokenMints::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc1155TokenMints::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
