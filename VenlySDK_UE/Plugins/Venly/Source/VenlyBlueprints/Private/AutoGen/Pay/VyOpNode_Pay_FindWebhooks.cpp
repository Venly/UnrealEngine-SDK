#include "AutoGen/Pay/VyOpNode_Pay_FindWebhooks.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyFindWebhooks_Pay.h"

UClass* UVyOpNode_Pay_FindWebhooks::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_FindWebhooks::GetResponseType() const
{
	return FVyFindWebhooksResponse::StaticStruct();
}

FName UVyOpNode_Pay_FindWebhooks::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_FindWebhooks::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, FindWebhooks);
}

FName UVyOpNode_Pay_FindWebhooks::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_FindWebhooks::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_FindWebhooks::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
