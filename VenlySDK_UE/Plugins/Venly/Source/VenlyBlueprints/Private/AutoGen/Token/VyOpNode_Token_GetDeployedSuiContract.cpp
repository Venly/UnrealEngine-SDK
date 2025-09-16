#include "AutoGen/Token/VyOpNode_Token_GetDeployedSuiContract.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetDeployedSuiContract_Token.h"

UClass* UVyOpNode_Token_GetDeployedSuiContract::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetDeployedSuiContract::GetResponseType() const
{
	return FVyGetDeployedSuiContractResponse::StaticStruct();
}

FName UVyOpNode_Token_GetDeployedSuiContract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetDeployedSuiContract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetDeployedSuiContract);
}

FName UVyOpNode_Token_GetDeployedSuiContract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetDeployedSuiContract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetDeployedSuiContract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
