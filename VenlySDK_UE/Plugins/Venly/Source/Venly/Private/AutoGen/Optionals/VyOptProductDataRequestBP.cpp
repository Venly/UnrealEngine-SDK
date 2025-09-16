#include "Autogen/Optionals/VyOptProductDataRequestBP.h"

FVyOptProductDataRequest UVyOptProductDataRequestBP::MakeOptional(const FVyProductDataRequest& Value)
{
	FVyOptProductDataRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptProductDataRequest UVyOptProductDataRequestBP::Conv_OptionalFromValue(const FVyProductDataRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptProductDataRequestBP::HasValue(const FVyOptProductDataRequest& Optional,	FVyProductDataRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyProductDataRequest UVyOptProductDataRequestBP::GetOptionalValue(
	const FVyOptProductDataRequest& Optional,
	const FVyProductDataRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}