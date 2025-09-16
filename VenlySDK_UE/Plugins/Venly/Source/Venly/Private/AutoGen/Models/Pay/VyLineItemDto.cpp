#include "Autogen/Models/Pay/VyLineItemDto.h"

const TMap<FName, FName>& FVyLineItemDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("AmountDiscount"),TEXT("amount_discount")},
	{TEXT("AmountSubtotal"),TEXT("amount_subtotal")},
	{TEXT("AmountTax"),TEXT("amount_tax")},
	{TEXT("AmountTotal"),TEXT("amount_total")},
	};

	return LUT;
}
