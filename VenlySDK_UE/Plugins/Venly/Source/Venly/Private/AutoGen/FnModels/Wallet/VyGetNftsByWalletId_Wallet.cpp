#include "Autogen/FnModels/Wallet/VyGetNftsByWalletId_Wallet.h"


const TMap<FName, FName>& FVyQuery_GetNftsByWalletId::GetQueryLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("ContractAddresses"),TEXT("contract-addresses")},
	};

	return LUT;
}
