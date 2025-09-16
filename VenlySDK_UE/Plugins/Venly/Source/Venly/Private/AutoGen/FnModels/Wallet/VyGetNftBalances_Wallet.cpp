#include "Autogen/FnModels/Wallet/VyGetNftBalances_Wallet.h"


const TMap<FName, FName>& FVyQuery_GetNftBalances::GetQueryLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
