#include "Autogen/FnModels/Wallet/VyExecuteTransactionByUuid_Wallet.h"


const TMap<FName, FName>& FVyExecuteTransactionByUuidRequest::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
