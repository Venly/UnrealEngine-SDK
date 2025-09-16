#include "Autogen/Models/Pay/VyInvoiceDataDto.h"

const TMap<FName, FName>& FVyInvoiceDataDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("AccountTaxIds"),TEXT("account_tax_ids")},
	{TEXT("CustomFields"),TEXT("custom_fields")},
	{TEXT("RenderingOptions"),TEXT("rendering_options")},
	};

	return LUT;
}
