#include "AutoGen/Pay/VyOpNode_Pay_GetRampNetworkFiatOffRampUrl.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetRampNetworkFiatOffRampUrl_Pay.h"

UClass* UVyOpNode_Pay_GetRampNetworkFiatOffRampUrl::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetRampNetworkFiatOffRampUrl::GetResponseType() const
{
	return FVyGetRampNetworkFiatOffRampUrlResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetRampNetworkFiatOffRampUrl::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetRampNetworkFiatOffRampUrl::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetRampNetworkFiatOffRampUrl);
}

FName UVyOpNode_Pay_GetRampNetworkFiatOffRampUrl::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetRampNetworkFiatOffRampUrl::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetRampNetworkFiatOffRampUrl::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
