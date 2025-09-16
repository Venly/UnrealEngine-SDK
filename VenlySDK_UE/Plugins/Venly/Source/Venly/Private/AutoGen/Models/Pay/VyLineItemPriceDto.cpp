#include "Autogen/Models/Pay/VyLineItemPriceDto.h"

const TMap<FName, FName>& FVyLineItemPriceDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("BillingScheme"),TEXT("billing_scheme")},
	{TEXT("CustomUnitAmount"),TEXT("custom_unit_amount")},
	{TEXT("LookupKey"),TEXT("lookup_key")},
	{TEXT("TaxBehavior"),TEXT("tax_behavior")},
	{TEXT("TiersMode"),TEXT("tiers_mode")},
	{TEXT("TransformQuantity"),TEXT("transform_quantity")},
	{TEXT("UnitAmount"),TEXT("unit_amount")},
	{TEXT("UnitAmountDecimal"),TEXT("unit_amount_decimal")},
	};

	return LUT;
}
