#include "AutoGen/Token/VyOpNode_Token_GetErc1155Contracts.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc1155Contracts_Token.h"

UClass* UVyOpNode_Token_GetErc1155Contracts::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc1155Contracts::GetResponseType() const
{
	return FVyGetErc1155ContractsResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc1155Contracts::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc1155Contracts::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc1155Contracts);
}

FName UVyOpNode_Token_GetErc1155Contracts::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc1155Contracts::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc1155Contracts::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
