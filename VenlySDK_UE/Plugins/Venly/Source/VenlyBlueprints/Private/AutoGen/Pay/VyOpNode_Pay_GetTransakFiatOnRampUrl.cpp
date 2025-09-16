#include "AutoGen/Pay/VyOpNode_Pay_GetTransakFiatOnRampUrl.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetTransakFiatOnRampUrl_Pay.h"

UClass* UVyOpNode_Pay_GetTransakFiatOnRampUrl::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetTransakFiatOnRampUrl::GetResponseType() const
{
	return FVyGetTransakFiatOnRampUrlResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetTransakFiatOnRampUrl::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetTransakFiatOnRampUrl::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetTransakFiatOnRampUrl);
}

FName UVyOpNode_Pay_GetTransakFiatOnRampUrl::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetTransakFiatOnRampUrl::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetTransakFiatOnRampUrl::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
