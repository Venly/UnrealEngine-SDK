#include "Autogen/Models/Wallet/VyBuildTokenTransferTransactionRequest.h"

const TMap<FName, FName>& FVyBuildTokenTransferTransactionRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
