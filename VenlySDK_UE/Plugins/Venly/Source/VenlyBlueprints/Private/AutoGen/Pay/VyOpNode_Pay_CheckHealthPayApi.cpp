#include "AutoGen/Pay/VyOpNode_Pay_CheckHealthPayApi.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyCheckHealthPayApi_Pay.h"

UClass* UVyOpNode_Pay_CheckHealthPayApi::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_CheckHealthPayApi::GetResponseType() const
{
	return FVyCheckHealthPayApiResponse::StaticStruct();
}

FName UVyOpNode_Pay_CheckHealthPayApi::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_CheckHealthPayApi::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, CheckHealthPayApi);
}

FName UVyOpNode_Pay_CheckHealthPayApi::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_CheckHealthPayApi::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_CheckHealthPayApi::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
