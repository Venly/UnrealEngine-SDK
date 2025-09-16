#include "AutoGen/Token/VyOpNode_Token_GetErc20Contracts.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc20Contracts_Token.h"

UClass* UVyOpNode_Token_GetErc20Contracts::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc20Contracts::GetResponseType() const
{
	return FVyGetErc20ContractsResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc20Contracts::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc20Contracts::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc20Contracts);
}

FName UVyOpNode_Token_GetErc20Contracts::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc20Contracts::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc20Contracts::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
