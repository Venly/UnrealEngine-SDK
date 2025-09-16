#include "Autogen/Models/Wallet/VyBuildGasTransferTransactionRequest.h"

const TMap<FName, FName>& FVyBuildGasTransferTransactionRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
