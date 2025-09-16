#include "Autogen/Optionals/VyOptCreatePinSigningMethodRequest.h"
#include "VyJsonUtils.h"

FVyOptCreatePinSigningMethodRequest::FVyOptCreatePinSigningMethodRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptCreatePinSigningMethodRequest::FVyOptCreatePinSigningMethodRequest(FVyCreatePinSigningMethodRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptCreatePinSigningMethodRequest::GetAddr() const { return &Val; }

void FVyOptCreatePinSigningMethodRequest::Set(const void* Data)
{
	Val = *((FVyCreatePinSigningMethodRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptCreatePinSigningMethodRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptCreatePinSigningMethodRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
