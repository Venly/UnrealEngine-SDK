#include "Autogen/FnModels/Wallet/VyBuildSignatureRequest_Eip712_Wallet.h"


const TMap<FName, FName>& FVyBuildSignatureRequest_Eip712Request::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
