#include "AutoGen/Token/VyOpNode_Token_UpdateErc1155ContractRoyalties.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155ContractRoyalties_Token.h"

UClass* UVyOpNode_Token_UpdateErc1155ContractRoyalties::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_UpdateErc1155ContractRoyalties::GetResponseType() const
{
	return FVyUpdateErc1155ContractRoyaltiesResponse::StaticStruct();
}

FName UVyOpNode_Token_UpdateErc1155ContractRoyalties::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_UpdateErc1155ContractRoyalties::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, UpdateErc1155ContractRoyalties);
}

FName UVyOpNode_Token_UpdateErc1155ContractRoyalties::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_UpdateErc1155ContractRoyalties::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_UpdateErc1155ContractRoyalties::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
