#include "Autogen/FnModels/Wallet/VyCreateTransaction_TokenTransfer_Wallet.h"


const TMap<FName, FName>& FVyCreateTransaction_TokenTransferRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
