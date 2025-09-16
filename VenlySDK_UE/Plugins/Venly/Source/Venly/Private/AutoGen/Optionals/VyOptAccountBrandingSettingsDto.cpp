#include "Autogen/Optionals/VyOptAccountBrandingSettingsDto.h"
#include "VyJsonUtils.h"

FVyOptAccountBrandingSettingsDto::FVyOptAccountBrandingSettingsDto()
{
	Val = {};
	IsSet = false;
}

FVyOptAccountBrandingSettingsDto::FVyOptAccountBrandingSettingsDto(FVyAccountBrandingSettingsDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptAccountBrandingSettingsDto::GetAddr() const { return &Val; }

void FVyOptAccountBrandingSettingsDto::Set(const void* Data)
{
	Val = *((FVyAccountBrandingSettingsDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptAccountBrandingSettingsDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptAccountBrandingSettingsDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
