#include "AutoGen/Pay/VyOpNode_Pay_GetSession.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetSession_Pay.h"

UClass* UVyOpNode_Pay_GetSession::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetSession::GetResponseType() const
{
	return FVyGetSessionResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetSession::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetSession::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetSession);
}

FName UVyOpNode_Pay_GetSession::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetSession::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetSession::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
