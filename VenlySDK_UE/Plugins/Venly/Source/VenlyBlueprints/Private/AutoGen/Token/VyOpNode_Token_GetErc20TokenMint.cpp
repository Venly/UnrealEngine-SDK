#include "AutoGen/Token/VyOpNode_Token_GetErc20TokenMint.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc20TokenMint_Token.h"

UClass* UVyOpNode_Token_GetErc20TokenMint::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc20TokenMint::GetResponseType() const
{
	return FVyGetErc20TokenMintResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc20TokenMint::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc20TokenMint::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc20TokenMint);
}

FName UVyOpNode_Token_GetErc20TokenMint::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc20TokenMint::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc20TokenMint::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
