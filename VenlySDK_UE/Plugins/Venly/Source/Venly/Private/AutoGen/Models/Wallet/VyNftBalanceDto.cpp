#include "Autogen/Models/Wallet/VyNftBalanceDto.h"

const TMap<FName, FName>& FVyNftBalanceDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
