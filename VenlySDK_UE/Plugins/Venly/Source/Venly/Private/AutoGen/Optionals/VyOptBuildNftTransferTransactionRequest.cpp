#include "Autogen/Optionals/VyOptBuildNftTransferTransactionRequest.h"
#include "VyJsonUtils.h"

FVyOptBuildNftTransferTransactionRequest::FVyOptBuildNftTransferTransactionRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildNftTransferTransactionRequest::FVyOptBuildNftTransferTransactionRequest(FVyBuildNftTransferTransactionRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildNftTransferTransactionRequest::GetAddr() const { return &Val; }

void FVyOptBuildNftTransferTransactionRequest::Set(const void* Data)
{
	Val = *((FVyBuildNftTransferTransactionRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildNftTransferTransactionRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildNftTransferTransactionRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
