#include "Autogen/Models/Wallet/VyBuildMessageSignatureRequestDto.h"

const TMap<FName, FName>& FVyBuildMessageSignatureRequestDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
