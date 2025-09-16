#include "AutoGen/Token/VyOpNode_Token_CreateSuiContract.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyCreateSuiContract_Token.h"

UClass* UVyOpNode_Token_CreateSuiContract::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_CreateSuiContract::GetResponseType() const
{
	return FVyCreateSuiContractResponse::StaticStruct();
}

FName UVyOpNode_Token_CreateSuiContract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_CreateSuiContract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, CreateSuiContract);
}

FName UVyOpNode_Token_CreateSuiContract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_CreateSuiContract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_CreateSuiContract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
