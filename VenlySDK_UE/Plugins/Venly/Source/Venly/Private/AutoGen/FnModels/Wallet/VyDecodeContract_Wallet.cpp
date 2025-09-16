#include "Autogen/FnModels/Wallet/VyDecodeContract_Wallet.h"


const TMap<FName, FName>& FVyDecodeContractRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
