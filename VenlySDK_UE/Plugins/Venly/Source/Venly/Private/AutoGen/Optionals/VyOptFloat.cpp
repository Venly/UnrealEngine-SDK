#include "Autogen/Optionals/VyOptFloat.h"
#include "VyJsonUtils.h"

FVyOptFloat::FVyOptFloat()
{
	Val = {};
	IsSet = false;
}

FVyOptFloat::FVyOptFloat(float Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptFloat::GetAddr() const { return &Val; }

void FVyOptFloat::Set(const void* Data)
{
	Val = *((float*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptFloat::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptFloat::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
