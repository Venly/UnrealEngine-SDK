#include "Autogen/Models/Pay/VyInvoiceCreationDto.h"

const TMap<FName, FName>& FVyInvoiceCreationDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("InvoiceData"),TEXT("invoice_data")},
	};

	return LUT;
}
