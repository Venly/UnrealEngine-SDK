#include "Autogen/Models/Wallet/VyBuildEip712SignatureRequestDto.h"

const TMap<FName, FName>& FVyBuildEip712SignatureRequestDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
