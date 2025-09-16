#include "Autogen/Optionals/VyOptCreatePasswordSigningMethodRequestBP.h"

FVyOptCreatePasswordSigningMethodRequest UVyOptCreatePasswordSigningMethodRequestBP::MakeOptional(const FVyCreatePasswordSigningMethodRequest& Value)
{
	FVyOptCreatePasswordSigningMethodRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptCreatePasswordSigningMethodRequest UVyOptCreatePasswordSigningMethodRequestBP::Conv_OptionalFromValue(const FVyCreatePasswordSigningMethodRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptCreatePasswordSigningMethodRequestBP::HasValue(const FVyOptCreatePasswordSigningMethodRequest& Optional,	FVyCreatePasswordSigningMethodRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyCreatePasswordSigningMethodRequest UVyOptCreatePasswordSigningMethodRequestBP::GetOptionalValue(
	const FVyOptCreatePasswordSigningMethodRequest& Optional,
	const FVyCreatePasswordSigningMethodRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}