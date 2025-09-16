#include "Autogen/Models/Pay/VyLineItemRequest.h"

const TMap<FName, FName>& FVyLineItemRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("PriceData"),TEXT("price_data")},
	};

	return LUT;
}
