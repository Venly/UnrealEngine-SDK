#include "Autogen/FnModels/Wallet/VyGetNftContract_Wallet.h"


const TMap<FName, FName>& FVyQuery_GetNftContract::GetQueryLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("ForceUpdate"),TEXT("force_update")},
	};

	return LUT;
}
