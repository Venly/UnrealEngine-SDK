#include "AutoGen/Token/VyOpNode_Token_GetErc1155TokenMint.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetErc1155TokenMint_Token.h"

UClass* UVyOpNode_Token_GetErc1155TokenMint::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetErc1155TokenMint::GetResponseType() const
{
	return FVyGetErc1155TokenMintResponse::StaticStruct();
}

FName UVyOpNode_Token_GetErc1155TokenMint::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetErc1155TokenMint::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetErc1155TokenMint);
}

FName UVyOpNode_Token_GetErc1155TokenMint::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetErc1155TokenMint::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetErc1155TokenMint::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
