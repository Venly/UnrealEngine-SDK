#include "AutoGen/Token/VyOpNode_Token_GetErc1155TokenTypeMetadata.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenTypeMetadata_Token.h"

UClass* UVyOpNode_Token_GetErc1155TokenTypeMetadata::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc1155TokenTypeMetadata::GetResponseType() const
{
	return FVyGetErc1155TokenTypeMetadataResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc1155TokenTypeMetadata::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc1155TokenTypeMetadata::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc1155TokenTypeMetadata);
}

FName UVyOpNode_Token_GetErc1155TokenTypeMetadata::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc1155TokenTypeMetadata::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc1155TokenTypeMetadata::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
