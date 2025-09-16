#include "AutoGen/Pay/VyOpNode_Pay_GetMoonpayFiatOffRampUrl.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetMoonpayFiatOffRampUrl_Pay.h"

UClass* UVyOpNode_Pay_GetMoonpayFiatOffRampUrl::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetMoonpayFiatOffRampUrl::GetResponseType() const
{
	return FVyGetMoonpayFiatOffRampUrlResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetMoonpayFiatOffRampUrl::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetMoonpayFiatOffRampUrl::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetMoonpayFiatOffRampUrl);
}

FName UVyOpNode_Pay_GetMoonpayFiatOffRampUrl::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetMoonpayFiatOffRampUrl::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetMoonpayFiatOffRampUrl::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
