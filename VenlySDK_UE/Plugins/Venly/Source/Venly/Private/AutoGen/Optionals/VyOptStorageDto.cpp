#include "Autogen/Optionals/VyOptStorageDto.h"
#include "VyJsonUtils.h"

FVyOptStorageDto::FVyOptStorageDto()
{
	Val = {};
	IsSet = false;
}

FVyOptStorageDto::FVyOptStorageDto(FVyStorageDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptStorageDto::GetAddr() const { return &Val; }

void FVyOptStorageDto::Set(const void* Data)
{
	Val = *((FVyStorageDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptStorageDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptStorageDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
