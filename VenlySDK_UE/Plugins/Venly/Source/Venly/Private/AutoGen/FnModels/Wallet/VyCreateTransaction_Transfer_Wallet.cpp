#include "Autogen/FnModels/Wallet/VyCreateTransaction_Transfer_Wallet.h"


const TMap<FName, FName>& FVyCreateTransaction_TransferRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
