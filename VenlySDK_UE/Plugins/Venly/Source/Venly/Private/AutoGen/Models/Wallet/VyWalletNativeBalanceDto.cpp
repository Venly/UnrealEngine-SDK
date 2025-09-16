#include "Autogen/Models/Wallet/VyWalletNativeBalanceDto.h"

const TMap<FName, FName>& FVyWalletNativeBalanceDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("Chain"),TEXT("secretType")},
	};

	return LUT;
}
