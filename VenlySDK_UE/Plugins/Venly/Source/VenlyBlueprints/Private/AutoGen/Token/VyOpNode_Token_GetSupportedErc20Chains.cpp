#include "AutoGen/Token/VyOpNode_Token_GetSupportedErc20Chains.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetSupportedErc20Chains_Token.h"

UClass* UVyOpNode_Token_GetSupportedErc20Chains::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetSupportedErc20Chains::GetResponseType() const
{
	return FVyGetSupportedErc20ChainsResponse::StaticStruct();
}

FName UVyOpNode_Token_GetSupportedErc20Chains::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetSupportedErc20Chains::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetSupportedErc20Chains);
}

FName UVyOpNode_Token_GetSupportedErc20Chains::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetSupportedErc20Chains::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetSupportedErc20Chains::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
