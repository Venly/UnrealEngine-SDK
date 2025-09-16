#include "Autogen/FnModels/Wallet/VyConfirmSignature_Wallet.h"


const TMap<FName, FName>& FVyConfirmSignatureRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
