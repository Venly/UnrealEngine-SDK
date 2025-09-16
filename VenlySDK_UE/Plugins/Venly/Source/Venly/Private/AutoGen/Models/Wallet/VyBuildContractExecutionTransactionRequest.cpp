#include "Autogen/Models/Wallet/VyBuildContractExecutionTransactionRequest.h"

const TMap<FName, FName>& FVyBuildContractExecutionTransactionRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
