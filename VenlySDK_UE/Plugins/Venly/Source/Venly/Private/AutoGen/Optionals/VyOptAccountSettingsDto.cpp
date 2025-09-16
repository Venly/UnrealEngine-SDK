#include "Autogen/Optionals/VyOptAccountSettingsDto.h"
#include "VyJsonUtils.h"

FVyOptAccountSettingsDto::FVyOptAccountSettingsDto()
{
	Val = {};
	IsSet = false;
}

FVyOptAccountSettingsDto::FVyOptAccountSettingsDto(FVyAccountSettingsDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptAccountSettingsDto::GetAddr() const { return &Val; }

void FVyOptAccountSettingsDto::Set(const void* Data)
{
	Val = *((FVyAccountSettingsDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptAccountSettingsDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptAccountSettingsDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
