#include "AutoGen/Pay/VyOpNode_Pay_GetDashboardLink.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetDashboardLink_Pay.h"

UClass* UVyOpNode_Pay_GetDashboardLink::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetDashboardLink::GetResponseType() const
{
	return FVyGetDashboardLinkResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetDashboardLink::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetDashboardLink::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetDashboardLink);
}

FName UVyOpNode_Pay_GetDashboardLink::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetDashboardLink::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetDashboardLink::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
