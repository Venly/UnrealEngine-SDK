#include "Autogen/Models/Wallet/VyBuildTransferTransactionRequest.h"

const TMap<FName, FName>& FVyBuildTransferTransactionRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
