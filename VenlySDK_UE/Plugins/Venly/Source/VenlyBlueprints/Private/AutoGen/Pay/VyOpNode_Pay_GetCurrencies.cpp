#include "AutoGen/Pay/VyOpNode_Pay_GetCurrencies.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyGetCurrencies_Pay.h"

UClass* UVyOpNode_Pay_GetCurrencies::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_GetCurrencies::GetResponseType() const
{
	return FVyGetCurrenciesResponse::StaticStruct();
}

FName UVyOpNode_Pay_GetCurrencies::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_GetCurrencies::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, GetCurrencies);
}

FName UVyOpNode_Pay_GetCurrencies::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_GetCurrencies::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_GetCurrencies::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
