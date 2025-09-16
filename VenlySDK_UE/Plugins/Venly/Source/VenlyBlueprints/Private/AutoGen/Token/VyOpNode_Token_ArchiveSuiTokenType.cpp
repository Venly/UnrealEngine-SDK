#include "AutoGen/Token/VyOpNode_Token_ArchiveSuiTokenType.h"
#include "Autogen/VyTokenAPI_BP.h"


UClass* UVyOpNode_Token_ArchiveSuiTokenType::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_ArchiveSuiTokenType::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Token_ArchiveSuiTokenType::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_ArchiveSuiTokenType::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, ArchiveSuiTokenType);
}

FName UVyOpNode_Token_ArchiveSuiTokenType::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_ArchiveSuiTokenType::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_ArchiveSuiTokenType::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
