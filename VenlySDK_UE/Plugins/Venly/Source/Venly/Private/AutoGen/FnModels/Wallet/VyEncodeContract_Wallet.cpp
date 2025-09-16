#include "Autogen/FnModels/Wallet/VyEncodeContract_Wallet.h"


const TMap<FName, FName>& FVyEncodeContractRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
