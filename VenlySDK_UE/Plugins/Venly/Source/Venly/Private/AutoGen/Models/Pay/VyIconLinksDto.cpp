#include "Autogen/Models/Pay/VyIconLinksDto.h"

const TMap<FName, FName>& FVyIconLinksDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("HasMore"),TEXT("has_more")},
	};

	return LUT;
}
