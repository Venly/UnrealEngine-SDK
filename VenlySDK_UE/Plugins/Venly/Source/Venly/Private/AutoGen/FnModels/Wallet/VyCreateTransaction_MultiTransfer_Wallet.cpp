#include "Autogen/FnModels/Wallet/VyCreateTransaction_MultiTransfer_Wallet.h"


const TMap<FName, FName>& FVyCreateTransaction_MultiTransferRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
