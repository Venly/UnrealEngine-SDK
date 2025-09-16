#include "Autogen/Models/Pay/VyCustomTextDto.h"

const TMap<FName, FName>& FVyCustomTextDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("AfterSubmit"),TEXT("after_submit")},
	{TEXT("ShippingAddress"),TEXT("shipping_address")},
	{TEXT("TermsOfServiceAcceptance"),TEXT("terms_of_service_acceptance")},
	};

	return LUT;
}
