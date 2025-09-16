#include "AutoGen/Token/VyOpNode_Token_CreateErc1155Contract.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyCreateErc1155Contract_Token.h"

UClass* UVyOpNode_Token_CreateErc1155Contract::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_CreateErc1155Contract::GetResponseType() const
{
	return FVyCreateErc1155ContractResponse::StaticStruct();
}

FName UVyOpNode_Token_CreateErc1155Contract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_CreateErc1155Contract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, CreateErc1155Contract);
}

FName UVyOpNode_Token_CreateErc1155Contract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_CreateErc1155Contract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_CreateErc1155Contract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
