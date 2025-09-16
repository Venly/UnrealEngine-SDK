#include "Autogen/FnModels/Wallet/VyGetNftsByWalletAddress_Wallet.h"


const TMap<FName, FName>& FVyQuery_GetNftsByWalletAddress::GetQueryLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("ContractAddresses"),TEXT("contract-addresses")},
	};

	return LUT;
}
