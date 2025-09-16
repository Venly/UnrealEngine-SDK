#include "AutoGen/Pay/VyOpNode_Pay_GetLineItems.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetLineItems_Pay.h"

UClass* UVyOpNode_Pay_GetLineItems::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetLineItems::GetResponseType() const
{
	return FVyGetLineItemsResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetLineItems::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetLineItems::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetLineItems);
}

FName UVyOpNode_Pay_GetLineItems::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetLineItems::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetLineItems::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
