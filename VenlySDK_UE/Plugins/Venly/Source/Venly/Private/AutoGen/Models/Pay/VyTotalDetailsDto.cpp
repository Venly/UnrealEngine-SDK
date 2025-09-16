#include "Autogen/Models/Pay/VyTotalDetailsDto.h"

const TMap<FName, FName>& FVyTotalDetailsDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("AmountDiscount"),TEXT("amount_discount")},
	{TEXT("AmountShipping"),TEXT("amount_shipping")},
	{TEXT("AmountTax"),TEXT("amount_tax")},
	};

	return LUT;
}
