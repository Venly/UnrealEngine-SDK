#include "AutoGen/Pay/VyOpNode_Pay_GetMoonpayFiatOnRampUrl.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetMoonpayFiatOnRampUrl_Pay.h"

UClass* UVyOpNode_Pay_GetMoonpayFiatOnRampUrl::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetMoonpayFiatOnRampUrl::GetResponseType() const
{
	return FVyGetMoonpayFiatOnRampUrlResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetMoonpayFiatOnRampUrl::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetMoonpayFiatOnRampUrl::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetMoonpayFiatOnRampUrl);
}

FName UVyOpNode_Pay_GetMoonpayFiatOnRampUrl::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetMoonpayFiatOnRampUrl::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetMoonpayFiatOnRampUrl::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
