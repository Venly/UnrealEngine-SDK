#include "Autogen/Models/Wallet/VyBuildMultiTransferTransactionRequest.h"

const TMap<FName, FName>& FVyBuildMultiTransferTransactionRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
