#include "Autogen/Optionals/VyOptCreateSigningMethodRequestVariant.h"
#include "VyJsonUtils.h"

FVyOptCreateSigningMethodRequestVariant::FVyOptCreateSigningMethodRequestVariant()
{
	Val = {};
	IsSet = false;
}

FVyOptCreateSigningMethodRequestVariant::FVyOptCreateSigningMethodRequestVariant(FVyCreateSigningMethodRequestVariant Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptCreateSigningMethodRequestVariant::GetAddr() const { return &Val; }

void FVyOptCreateSigningMethodRequestVariant::Set(const void* Data)
{
	Val = *((FVyCreateSigningMethodRequestVariant*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptCreateSigningMethodRequestVariant::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptCreateSigningMethodRequestVariant::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
