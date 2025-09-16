#include "AutoGen/Pay/VyOpNode_Pay_CreateWebhook.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyCreateWebhook_Pay.h"

UClass* UVyOpNode_Pay_CreateWebhook::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_CreateWebhook::GetResponseType() const
{
	return FVyCreateWebhookResponse::StaticStruct();
}

FName UVyOpNode_Pay_CreateWebhook::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_CreateWebhook::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, CreateWebhook);
}

FName UVyOpNode_Pay_CreateWebhook::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_CreateWebhook::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_CreateWebhook::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
