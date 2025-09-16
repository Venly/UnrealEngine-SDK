#include "AutoGen/Pay/VyOpNode_Pay_GetTransakFiatOffRampUrl.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetTransakFiatOffRampUrl_Pay.h"

UClass* UVyOpNode_Pay_GetTransakFiatOffRampUrl::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetTransakFiatOffRampUrl::GetResponseType() const
{
	return FVyGetTransakFiatOffRampUrlResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetTransakFiatOffRampUrl::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetTransakFiatOffRampUrl::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetTransakFiatOffRampUrl);
}

FName UVyOpNode_Pay_GetTransakFiatOffRampUrl::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetTransakFiatOffRampUrl::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetTransakFiatOffRampUrl::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
