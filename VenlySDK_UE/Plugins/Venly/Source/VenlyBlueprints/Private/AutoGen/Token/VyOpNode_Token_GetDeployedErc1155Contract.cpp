#include "AutoGen/Token/VyOpNode_Token_GetDeployedErc1155Contract.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetDeployedErc1155Contract_Token.h"

UClass* UVyOpNode_Token_GetDeployedErc1155Contract::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetDeployedErc1155Contract::GetResponseType() const
{
	return FVyGetDeployedErc1155ContractResponse::StaticStruct();
}

FName UVyOpNode_Token_GetDeployedErc1155Contract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetDeployedErc1155Contract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetDeployedErc1155Contract);
}

FName UVyOpNode_Token_GetDeployedErc1155Contract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetDeployedErc1155Contract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetDeployedErc1155Contract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
