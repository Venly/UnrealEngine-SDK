#include "AutoGen/Token/VyOpNode_Token_CheckHealthTokenApi.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyCheckHealthTokenApi_Token.h"

UClass* UVyOpNode_Token_CheckHealthTokenApi::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_CheckHealthTokenApi::GetResponseType() const
{
	return FVyCheckHealthTokenApiResponse::StaticStruct();
}

FName UVyOpNode_Token_CheckHealthTokenApi::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_CheckHealthTokenApi::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, CheckHealthTokenApi);
}

FName UVyOpNode_Token_CheckHealthTokenApi::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_CheckHealthTokenApi::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_CheckHealthTokenApi::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
