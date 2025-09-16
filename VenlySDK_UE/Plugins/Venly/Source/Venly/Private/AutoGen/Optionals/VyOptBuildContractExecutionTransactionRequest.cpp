#include "Autogen/Optionals/VyOptBuildContractExecutionTransactionRequest.h"
#include "VyJsonUtils.h"

FVyOptBuildContractExecutionTransactionRequest::FVyOptBuildContractExecutionTransactionRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildContractExecutionTransactionRequest::FVyOptBuildContractExecutionTransactionRequest(FVyBuildContractExecutionTransactionRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildContractExecutionTransactionRequest::GetAddr() const { return &Val; }

void FVyOptBuildContractExecutionTransactionRequest::Set(const void* Data)
{
	Val = *((FVyBuildContractExecutionTransactionRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildContractExecutionTransactionRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildContractExecutionTransactionRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
