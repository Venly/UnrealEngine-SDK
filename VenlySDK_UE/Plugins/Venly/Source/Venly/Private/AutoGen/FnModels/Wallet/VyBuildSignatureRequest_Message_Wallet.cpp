#include "Autogen/FnModels/Wallet/VyBuildSignatureRequest_Message_Wallet.h"


const TMap<FName, FName>& FVyBuildSignatureRequest_MessageRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
