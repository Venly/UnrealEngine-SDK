#include "Autogen/Models/Wallet/VyWalletDto.h"

const TMap<FName, FName>& FVyWalletDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
