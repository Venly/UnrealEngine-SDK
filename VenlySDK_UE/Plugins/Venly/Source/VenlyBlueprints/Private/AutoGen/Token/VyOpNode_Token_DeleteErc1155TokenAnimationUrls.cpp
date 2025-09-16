#include "AutoGen/Token/VyOpNode_Token_DeleteErc1155TokenAnimationUrls.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyDeleteErc1155TokenAnimationUrls_Token.h"

UClass* UVyOpNode_Token_DeleteErc1155TokenAnimationUrls::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_DeleteErc1155TokenAnimationUrls::GetResponseType() const
{
	return FVyDeleteErc1155TokenAnimationUrlsResponse::StaticStruct();
}

FName UVyOpNode_Token_DeleteErc1155TokenAnimationUrls::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_DeleteErc1155TokenAnimationUrls::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, DeleteErc1155TokenAnimationUrls);
}

FName UVyOpNode_Token_DeleteErc1155TokenAnimationUrls::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_DeleteErc1155TokenAnimationUrls::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_DeleteErc1155TokenAnimationUrls::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
