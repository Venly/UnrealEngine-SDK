#include "Autogen/Optionals/VyOptCustomerRequest.h"
#include "VyJsonUtils.h"

FVyOptCustomerRequest::FVyOptCustomerRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptCustomerRequest::FVyOptCustomerRequest(FVyCustomerRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptCustomerRequest::GetAddr() const { return &Val; }

void FVyOptCustomerRequest::Set(const void* Data)
{
	Val = *((FVyCustomerRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptCustomerRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptCustomerRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
