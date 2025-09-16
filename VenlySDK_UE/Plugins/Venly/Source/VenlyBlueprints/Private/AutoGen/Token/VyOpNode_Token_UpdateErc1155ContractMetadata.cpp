#include "AutoGen/Token/VyOpNode_Token_UpdateErc1155ContractMetadata.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155ContractMetadata_Token.h"

UClass* UVyOpNode_Token_UpdateErc1155ContractMetadata::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_UpdateErc1155ContractMetadata::GetResponseType() const
{
	return FVyUpdateErc1155ContractMetadataResponse::StaticStruct();
}

FName UVyOpNode_Token_UpdateErc1155ContractMetadata::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_UpdateErc1155ContractMetadata::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, UpdateErc1155ContractMetadata);
}

FName UVyOpNode_Token_UpdateErc1155ContractMetadata::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_UpdateErc1155ContractMetadata::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_UpdateErc1155ContractMetadata::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
