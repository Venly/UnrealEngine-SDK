#include "AutoGen/Token/VyOpNode_Token_GetSupportedErc1155Chains.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetSupportedErc1155Chains_Token.h"

UClass* UVyOpNode_Token_GetSupportedErc1155Chains::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetSupportedErc1155Chains::GetResponseType() const
{
	return FVyGetSupportedErc1155ChainsResponse::StaticStruct();
}

FName UVyOpNode_Token_GetSupportedErc1155Chains::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetSupportedErc1155Chains::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetSupportedErc1155Chains);
}

FName UVyOpNode_Token_GetSupportedErc1155Chains::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetSupportedErc1155Chains::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetSupportedErc1155Chains::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
