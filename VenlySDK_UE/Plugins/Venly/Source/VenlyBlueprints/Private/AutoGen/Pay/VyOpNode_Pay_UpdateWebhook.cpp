#include "AutoGen/Pay/VyOpNode_Pay_UpdateWebhook.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyUpdateWebhook_Pay.h"

UClass* UVyOpNode_Pay_UpdateWebhook::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_UpdateWebhook::GetResponseType() const
{
	return FVyUpdateWebhookResponse::StaticStruct();
}

FName UVyOpNode_Pay_UpdateWebhook::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_UpdateWebhook::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, UpdateWebhook);
}

FName UVyOpNode_Pay_UpdateWebhook::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_UpdateWebhook::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_UpdateWebhook::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
