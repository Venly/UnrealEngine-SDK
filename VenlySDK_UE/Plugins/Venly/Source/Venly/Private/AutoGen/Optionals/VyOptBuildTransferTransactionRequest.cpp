#include "Autogen/Optionals/VyOptBuildTransferTransactionRequest.h"
#include "VyJsonUtils.h"

FVyOptBuildTransferTransactionRequest::FVyOptBuildTransferTransactionRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildTransferTransactionRequest::FVyOptBuildTransferTransactionRequest(FVyBuildTransferTransactionRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildTransferTransactionRequest::GetAddr() const { return &Val; }

void FVyOptBuildTransferTransactionRequest::Set(const void* Data)
{
	Val = *((FVyBuildTransferTransactionRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildTransferTransactionRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildTransferTransactionRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
