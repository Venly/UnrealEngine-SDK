#include "Autogen/Models/Pay/VyAccountBrandingSettingsDto.h"

const TMap<FName, FName>& FVyAccountBrandingSettingsDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("PrimaryColor"),TEXT("primary_color")},
	{TEXT("SecondaryColor"),TEXT("secondary_color")},
	};

	return LUT;
}
