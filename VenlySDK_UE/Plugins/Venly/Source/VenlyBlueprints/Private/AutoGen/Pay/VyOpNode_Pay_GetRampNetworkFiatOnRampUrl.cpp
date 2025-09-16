#include "AutoGen/Pay/VyOpNode_Pay_GetRampNetworkFiatOnRampUrl.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetRampNetworkFiatOnRampUrl_Pay.h"

UClass* UVyOpNode_Pay_GetRampNetworkFiatOnRampUrl::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetRampNetworkFiatOnRampUrl::GetResponseType() const
{
	return FVyGetRampNetworkFiatOnRampUrlResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetRampNetworkFiatOnRampUrl::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetRampNetworkFiatOnRampUrl::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetRampNetworkFiatOnRampUrl);
}

FName UVyOpNode_Pay_GetRampNetworkFiatOnRampUrl::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetRampNetworkFiatOnRampUrl::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetRampNetworkFiatOnRampUrl::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
