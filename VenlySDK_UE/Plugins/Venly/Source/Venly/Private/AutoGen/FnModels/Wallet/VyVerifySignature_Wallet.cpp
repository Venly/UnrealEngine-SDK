#include "Autogen/FnModels/Wallet/VyVerifySignature_Wallet.h"


const TMap<FName, FName>& FVyVerifySignatureRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
