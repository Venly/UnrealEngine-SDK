#include "Autogen/Optionals/VyOptPriceDataRequestBP.h"

FVyOptPriceDataRequest UVyOptPriceDataRequestBP::MakeOptional(const FVyPriceDataRequest& Value)
{
	FVyOptPriceDataRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptPriceDataRequest UVyOptPriceDataRequestBP::Conv_OptionalFromValue(const FVyPriceDataRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptPriceDataRequestBP::HasValue(const FVyOptPriceDataRequest& Optional,	FVyPriceDataRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyPriceDataRequest UVyOptPriceDataRequestBP::GetOptionalValue(
	const FVyOptPriceDataRequest& Optional,
	const FVyPriceDataRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}