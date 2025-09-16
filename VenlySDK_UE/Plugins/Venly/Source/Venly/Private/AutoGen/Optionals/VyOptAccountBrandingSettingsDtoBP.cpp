#include "Autogen/Optionals/VyOptAccountBrandingSettingsDtoBP.h"

FVyOptAccountBrandingSettingsDto UVyOptAccountBrandingSettingsDtoBP::MakeOptional(const FVyAccountBrandingSettingsDto& Value)
{
	FVyOptAccountBrandingSettingsDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptAccountBrandingSettingsDto UVyOptAccountBrandingSettingsDtoBP::Conv_OptionalFromValue(const FVyAccountBrandingSettingsDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptAccountBrandingSettingsDtoBP::HasValue(const FVyOptAccountBrandingSettingsDto& Optional,	FVyAccountBrandingSettingsDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyAccountBrandingSettingsDto UVyOptAccountBrandingSettingsDtoBP::GetOptionalValue(
	const FVyOptAccountBrandingSettingsDto& Optional,
	const FVyAccountBrandingSettingsDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}