#include "Autogen/Optionals/VyOptAccountSettingsDtoBP.h"

FVyOptAccountSettingsDto UVyOptAccountSettingsDtoBP::MakeOptional(const FVyAccountSettingsDto& Value)
{
	FVyOptAccountSettingsDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptAccountSettingsDto UVyOptAccountSettingsDtoBP::Conv_OptionalFromValue(const FVyAccountSettingsDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptAccountSettingsDtoBP::HasValue(const FVyOptAccountSettingsDto& Optional,	FVyAccountSettingsDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyAccountSettingsDto UVyOptAccountSettingsDtoBP::GetOptionalValue(
	const FVyOptAccountSettingsDto& Optional,
	const FVyAccountSettingsDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}