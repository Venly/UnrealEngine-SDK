#include "AutoGen/Token/VyOpNode_Token_UpdateErc1155TokenAnimationUrls.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyUpdateErc1155TokenAnimationUrls_Token.h"

UClass* UVyOpNode_Token_UpdateErc1155TokenAnimationUrls::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_UpdateErc1155TokenAnimationUrls::GetResponseType() const
{
	return FVyUpdateErc1155TokenAnimationUrlsResponse::StaticStruct();
}

FName UVyOpNode_Token_UpdateErc1155TokenAnimationUrls::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_UpdateErc1155TokenAnimationUrls::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, UpdateErc1155TokenAnimationUrls);
}

FName UVyOpNode_Token_UpdateErc1155TokenAnimationUrls::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_UpdateErc1155TokenAnimationUrls::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_UpdateErc1155TokenAnimationUrls::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
