#include "AutoGen/Token/VyOpNode_Token_ArchiveErc20Contract.h"
#include "Autogen/VyTokenAPI_BP.h"


UClass* UVyOpNode_Token_ArchiveErc20Contract::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_ArchiveErc20Contract::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Token_ArchiveErc20Contract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_ArchiveErc20Contract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, ArchiveErc20Contract);
}

FName UVyOpNode_Token_ArchiveErc20Contract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_ArchiveErc20Contract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_ArchiveErc20Contract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
