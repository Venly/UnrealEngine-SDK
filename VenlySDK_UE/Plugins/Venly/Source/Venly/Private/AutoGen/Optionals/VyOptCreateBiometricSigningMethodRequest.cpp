#include "Autogen/Optionals/VyOptCreateBiometricSigningMethodRequest.h"
#include "VyJsonUtils.h"

FVyOptCreateBiometricSigningMethodRequest::FVyOptCreateBiometricSigningMethodRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptCreateBiometricSigningMethodRequest::FVyOptCreateBiometricSigningMethodRequest(FVyCreateBiometricSigningMethodRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptCreateBiometricSigningMethodRequest::GetAddr() const { return &Val; }

void FVyOptCreateBiometricSigningMethodRequest::Set(const void* Data)
{
	Val = *((FVyCreateBiometricSigningMethodRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptCreateBiometricSigningMethodRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptCreateBiometricSigningMethodRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
