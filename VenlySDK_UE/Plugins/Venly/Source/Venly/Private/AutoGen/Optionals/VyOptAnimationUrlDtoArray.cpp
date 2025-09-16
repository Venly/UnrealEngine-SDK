#include "Autogen/Optionals/VyOptAnimationUrlDtoArray.h"
#include "VyJsonUtils.h"

FVyOptAnimationUrlDtoArray::FVyOptAnimationUrlDtoArray()
{
	Val = {};
	IsSet = false;
}

FVyOptAnimationUrlDtoArray::FVyOptAnimationUrlDtoArray(TArray<FVyAnimationUrlDto> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptAnimationUrlDtoArray::GetAddr() const { return &Val; }

void FVyOptAnimationUrlDtoArray::Set(const void* Data)
{
	Val = *((TArray<FVyAnimationUrlDto>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptAnimationUrlDtoArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptAnimationUrlDtoArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
