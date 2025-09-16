#include "Autogen/Optionals/VyOptBuildMultiTransferTransactionRequest.h"
#include "VyJsonUtils.h"

FVyOptBuildMultiTransferTransactionRequest::FVyOptBuildMultiTransferTransactionRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildMultiTransferTransactionRequest::FVyOptBuildMultiTransferTransactionRequest(FVyBuildMultiTransferTransactionRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildMultiTransferTransactionRequest::GetAddr() const { return &Val; }

void FVyOptBuildMultiTransferTransactionRequest::Set(const void* Data)
{
	Val = *((FVyBuildMultiTransferTransactionRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildMultiTransferTransactionRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildMultiTransferTransactionRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
