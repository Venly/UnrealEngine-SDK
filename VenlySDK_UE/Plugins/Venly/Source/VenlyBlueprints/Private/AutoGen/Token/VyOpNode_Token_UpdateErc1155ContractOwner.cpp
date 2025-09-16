#include "AutoGen/Token/VyOpNode_Token_UpdateErc1155ContractOwner.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155ContractOwner_Token.h"

UClass* UVyOpNode_Token_UpdateErc1155ContractOwner::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_UpdateErc1155ContractOwner::GetResponseType() const
{
	return FVyUpdateErc1155ContractOwnerResponse::StaticStruct();
}

FName UVyOpNode_Token_UpdateErc1155ContractOwner::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_UpdateErc1155ContractOwner::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, UpdateErc1155ContractOwner);
}

FName UVyOpNode_Token_UpdateErc1155ContractOwner::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_UpdateErc1155ContractOwner::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_UpdateErc1155ContractOwner::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
