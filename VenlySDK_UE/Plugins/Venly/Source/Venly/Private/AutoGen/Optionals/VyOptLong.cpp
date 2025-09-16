#include "Autogen/Optionals/VyOptLong.h"
#include "VyJsonUtils.h"

FVyOptLong::FVyOptLong()
{
	Val = {};
	IsSet = false;
}

FVyOptLong::FVyOptLong(int64 Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptLong::GetAddr() const { return &Val; }

void FVyOptLong::Set(const void* Data)
{
	Val = *((int64*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptLong::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptLong::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
