#include "AutoGen/Token/VyOpNode_Token_CreateErc20Contract.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyCreateErc20Contract_Token.h"

UClass* UVyOpNode_Token_CreateErc20Contract::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_CreateErc20Contract::GetResponseType() const
{
	return FVyCreateErc20ContractResponse::StaticStruct();
}

FName UVyOpNode_Token_CreateErc20Contract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_CreateErc20Contract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, CreateErc20Contract);
}

FName UVyOpNode_Token_CreateErc20Contract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_CreateErc20Contract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_CreateErc20Contract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
