#include "Autogen/Optionals/VyOptCreateEmergencyCodeSigningMethodRequest.h"
#include "VyJsonUtils.h"

FVyOptCreateEmergencyCodeSigningMethodRequest::FVyOptCreateEmergencyCodeSigningMethodRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptCreateEmergencyCodeSigningMethodRequest::FVyOptCreateEmergencyCodeSigningMethodRequest(FVyCreateEmergencyCodeSigningMethodRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptCreateEmergencyCodeSigningMethodRequest::GetAddr() const { return &Val; }

void FVyOptCreateEmergencyCodeSigningMethodRequest::Set(const void* Data)
{
	Val = *((FVyCreateEmergencyCodeSigningMethodRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptCreateEmergencyCodeSigningMethodRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptCreateEmergencyCodeSigningMethodRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
