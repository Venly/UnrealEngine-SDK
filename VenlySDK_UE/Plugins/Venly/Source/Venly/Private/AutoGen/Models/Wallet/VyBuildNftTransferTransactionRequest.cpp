#include "Autogen/Models/Wallet/VyBuildNftTransferTransactionRequest.h"

const TMap<FName, FName>& FVyBuildNftTransferTransactionRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
