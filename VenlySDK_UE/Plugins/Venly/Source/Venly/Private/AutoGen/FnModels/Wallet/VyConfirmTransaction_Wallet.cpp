#include "Autogen/FnModels/Wallet/VyConfirmTransaction_Wallet.h"


const TMap<FName, FName>& FVyConfirmTransactionRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
