#include "AutoGen/Token/VyOpNode_Token_GetErc20Contract.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc20Contract_Token.h"

UClass* UVyOpNode_Token_GetErc20Contract::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc20Contract::GetResponseType() const
{
	return FVyGetErc20ContractResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc20Contract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc20Contract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc20Contract);
}

FName UVyOpNode_Token_GetErc20Contract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc20Contract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc20Contract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
