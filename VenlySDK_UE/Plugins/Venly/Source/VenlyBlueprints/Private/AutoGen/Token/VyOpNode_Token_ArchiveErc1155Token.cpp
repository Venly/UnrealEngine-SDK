#include "AutoGen/Token/VyOpNode_Token_ArchiveErc1155Token.h"
#include "Autogen/VyTokenAPI_BP.h"


UClass* UVyOpNode_Token_ArchiveErc1155Token::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_ArchiveErc1155Token::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Token_ArchiveErc1155Token::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_ArchiveErc1155Token::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, ArchiveErc1155Token);
}

FName UVyOpNode_Token_ArchiveErc1155Token::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_ArchiveErc1155Token::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_ArchiveErc1155Token::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
