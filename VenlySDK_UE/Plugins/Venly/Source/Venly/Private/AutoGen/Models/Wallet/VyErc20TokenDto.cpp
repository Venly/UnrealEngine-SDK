#include "Autogen/Models/Wallet/VyErc20TokenDto.h"

const TMap<FName, FName>& FVyErc20TokenDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("PortfolioPercentage"),TEXT("portfolio_percentage")},
	};

	return LUT;
}
