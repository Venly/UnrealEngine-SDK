#include "AutoGen/Token/VyOpNode_Token_ArchiveErc1155Contract.h"
#include "Autogen/VyTokenAPI_BP.h"


UClass* UVyOpNode_Token_ArchiveErc1155Contract::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_ArchiveErc1155Contract::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Token_ArchiveErc1155Contract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_ArchiveErc1155Contract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, ArchiveErc1155Contract);
}

FName UVyOpNode_Token_ArchiveErc1155Contract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_ArchiveErc1155Contract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_ArchiveErc1155Contract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
