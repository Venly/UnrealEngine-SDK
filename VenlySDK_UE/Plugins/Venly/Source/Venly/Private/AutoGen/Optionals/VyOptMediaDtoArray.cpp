#include "Autogen/Optionals/VyOptMediaDtoArray.h"
#include "VyJsonUtils.h"

FVyOptMediaDtoArray::FVyOptMediaDtoArray()
{
	Val = {};
	IsSet = false;
}

FVyOptMediaDtoArray::FVyOptMediaDtoArray(TArray<FVyMediaDto> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptMediaDtoArray::GetAddr() const { return &Val; }

void FVyOptMediaDtoArray::Set(const void* Data)
{
	Val = *((TArray<FVyMediaDto>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptMediaDtoArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptMediaDtoArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
