#include "Autogen/Optionals/VyOptBuildTokenTransferTransactionRequest.h"
#include "VyJsonUtils.h"

FVyOptBuildTokenTransferTransactionRequest::FVyOptBuildTokenTransferTransactionRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildTokenTransferTransactionRequest::FVyOptBuildTokenTransferTransactionRequest(FVyBuildTokenTransferTransactionRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildTokenTransferTransactionRequest::GetAddr() const { return &Val; }

void FVyOptBuildTokenTransferTransactionRequest::Set(const void* Data)
{
	Val = *((FVyBuildTokenTransferTransactionRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildTokenTransferTransactionRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildTokenTransferTransactionRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
