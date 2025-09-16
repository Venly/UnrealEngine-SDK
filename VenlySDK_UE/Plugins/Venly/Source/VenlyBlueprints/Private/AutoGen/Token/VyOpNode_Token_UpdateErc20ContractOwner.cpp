#include "AutoGen/Token/VyOpNode_Token_UpdateErc20ContractOwner.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyUpdateErc20ContractOwner_Token.h"

UClass* UVyOpNode_Token_UpdateErc20ContractOwner::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_UpdateErc20ContractOwner::GetResponseType() const
{
	return FVyUpdateErc20ContractOwnerResponse::StaticStruct();
}

FName UVyOpNode_Token_UpdateErc20ContractOwner::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_UpdateErc20ContractOwner::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, UpdateErc20ContractOwner);
}

FName UVyOpNode_Token_UpdateErc20ContractOwner::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_UpdateErc20ContractOwner::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_UpdateErc20ContractOwner::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
