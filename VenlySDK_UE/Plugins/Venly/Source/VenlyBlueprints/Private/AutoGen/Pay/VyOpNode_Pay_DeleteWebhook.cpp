#include "AutoGen/Pay/VyOpNode_Pay_DeleteWebhook.h"
#include "Autogen/VyPayAPI_BP.h"


UClass* UVyOpNode_Pay_DeleteWebhook::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_DeleteWebhook::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Pay_DeleteWebhook::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_DeleteWebhook::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, DeleteWebhook);
}

FName UVyOpNode_Pay_DeleteWebhook::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_DeleteWebhook::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_DeleteWebhook::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
