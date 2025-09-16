#include "Autogen/FnModels/Pay/VyCheckoutSession_Pay.h"


const TMap<FName, FName>& FVyCheckoutSessionRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("LineItems"),TEXT("line_items")},
	{TEXT("SuccessUrl"),TEXT("success_url")},
	{TEXT("CancelUrl"),TEXT("cancel_url")},
	{TEXT("ExpiresAt"),TEXT("expires_at")},
	{TEXT("ClientReferenceId"),TEXT("client_reference_id")},
	};

	return LUT;
}
