#include "Autogen/Models/Pay/VyLineItemsResponseDto.h"

const TMap<FName, FName>& FVyLineItemsResponseDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("HasMore"),TEXT("has_more")},
	};

	return LUT;
}
