#include "Autogen/Models/Pay/VyPriceDataRequest.h"

const TMap<FName, FName>& FVyPriceDataRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("ProductData"),TEXT("product_data")},
	{TEXT("UnitAmount"),TEXT("unit_amount")},
	};

	return LUT;
}
