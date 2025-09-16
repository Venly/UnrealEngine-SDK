#include "Autogen/Optionals/VyOptBinary.h"
#include "VyJsonUtils.h"

FVyOptBinary::FVyOptBinary()
{
	Val = {};
	IsSet = false;
}

FVyOptBinary::FVyOptBinary(TArray<uint8> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBinary::GetAddr() const { return &Val; }

void FVyOptBinary::Set(const void* Data)
{
	Val = *((TArray<uint8>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBinary::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBinary::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
