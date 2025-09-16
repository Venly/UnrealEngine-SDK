#include "Autogen/FnModels/Wallet/VyCreateTransaction_GasTransfer_Wallet.h"


const TMap<FName, FName>& FVyCreateTransaction_GasTransferRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
