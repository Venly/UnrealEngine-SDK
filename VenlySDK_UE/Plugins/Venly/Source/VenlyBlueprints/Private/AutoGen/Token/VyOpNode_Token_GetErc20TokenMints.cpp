#include "AutoGen/Token/VyOpNode_Token_GetErc20TokenMints.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc20TokenMints_Token.h"

UClass* UVyOpNode_Token_GetErc20TokenMints::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc20TokenMints::GetResponseType() const
{
	return FVyGetErc20TokenMintsResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc20TokenMints::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc20TokenMints::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc20TokenMints);
}

FName UVyOpNode_Token_GetErc20TokenMints::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc20TokenMints::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc20TokenMints::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
