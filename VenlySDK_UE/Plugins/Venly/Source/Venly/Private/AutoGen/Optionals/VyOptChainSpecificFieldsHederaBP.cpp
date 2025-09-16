#include "Autogen/Optionals/VyOptChainSpecificFieldsHederaBP.h"

FVyOptChainSpecificFieldsHedera UVyOptChainSpecificFieldsHederaBP::MakeOptional(const FVyChainSpecificFieldsHedera& Value)
{
	FVyOptChainSpecificFieldsHedera Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptChainSpecificFieldsHedera UVyOptChainSpecificFieldsHederaBP::Conv_OptionalFromValue(const FVyChainSpecificFieldsHedera& Value)
{
	return MakeOptional(Value);
}

bool UVyOptChainSpecificFieldsHederaBP::HasValue(const FVyOptChainSpecificFieldsHedera& Optional,	FVyChainSpecificFieldsHedera& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyChainSpecificFieldsHedera UVyOptChainSpecificFieldsHederaBP::GetOptionalValue(
	const FVyOptChainSpecificFieldsHedera& Optional,
	const FVyChainSpecificFieldsHedera& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}