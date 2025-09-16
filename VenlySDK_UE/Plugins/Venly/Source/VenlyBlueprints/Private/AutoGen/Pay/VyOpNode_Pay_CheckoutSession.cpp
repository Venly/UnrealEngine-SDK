#include "AutoGen/Pay/VyOpNode_Pay_CheckoutSession.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyCheckoutSession_Pay.h"

UClass* UVyOpNode_Pay_CheckoutSession::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_CheckoutSession::GetResponseType() const
{
	return FVyCheckoutSessionResponse::StaticStruct();
}

FName UVyOpNode_Pay_CheckoutSession::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_CheckoutSession::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, CheckoutSession);
}

FName UVyOpNode_Pay_CheckoutSession::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_CheckoutSession::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_CheckoutSession::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
