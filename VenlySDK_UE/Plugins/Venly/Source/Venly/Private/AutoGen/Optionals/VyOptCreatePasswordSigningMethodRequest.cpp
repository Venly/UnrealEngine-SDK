#include "Autogen/Optionals/VyOptCreatePasswordSigningMethodRequest.h"
#include "VyJsonUtils.h"

FVyOptCreatePasswordSigningMethodRequest::FVyOptCreatePasswordSigningMethodRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptCreatePasswordSigningMethodRequest::FVyOptCreatePasswordSigningMethodRequest(FVyCreatePasswordSigningMethodRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptCreatePasswordSigningMethodRequest::GetAddr() const { return &Val; }

void FVyOptCreatePasswordSigningMethodRequest::Set(const void* Data)
{
	Val = *((FVyCreatePasswordSigningMethodRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptCreatePasswordSigningMethodRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptCreatePasswordSigningMethodRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
