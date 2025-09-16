#include "AutoGen/Token/VyOpNode_Token_GetErc1155TokenMetadata.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenMetadata_Token.h"

UClass* UVyOpNode_Token_GetErc1155TokenMetadata::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc1155TokenMetadata::GetResponseType() const
{
	return FVyGetErc1155TokenMetadataResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc1155TokenMetadata::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc1155TokenMetadata::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc1155TokenMetadata);
}

FName UVyOpNode_Token_GetErc1155TokenMetadata::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc1155TokenMetadata::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc1155TokenMetadata::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
