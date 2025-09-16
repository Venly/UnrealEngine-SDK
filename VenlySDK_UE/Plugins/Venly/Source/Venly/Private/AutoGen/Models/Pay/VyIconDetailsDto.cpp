#include "Autogen/Models/Pay/VyIconDetailsDto.h"

const TMap<FName, FName>& FVyIconDetailsDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("ExpiresAt"),TEXT("expires_at")},
	};

	return LUT;
}
