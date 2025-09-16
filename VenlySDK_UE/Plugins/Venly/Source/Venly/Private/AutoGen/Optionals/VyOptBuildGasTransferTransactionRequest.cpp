#include "Autogen/Optionals/VyOptBuildGasTransferTransactionRequest.h"
#include "VyJsonUtils.h"

FVyOptBuildGasTransferTransactionRequest::FVyOptBuildGasTransferTransactionRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildGasTransferTransactionRequest::FVyOptBuildGasTransferTransactionRequest(FVyBuildGasTransferTransactionRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildGasTransferTransactionRequest::GetAddr() const { return &Val; }

void FVyOptBuildGasTransferTransactionRequest::Set(const void* Data)
{
	Val = *((FVyBuildGasTransferTransactionRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildGasTransferTransactionRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildGasTransferTransactionRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
