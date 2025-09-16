#include "Autogen/Optionals/VyOptCreateSigningMethodRequestVariantBP.h"

FVyOptCreateSigningMethodRequestVariant UVyOptCreateSigningMethodRequestVariantBP::MakeOptional(const FVyCreateSigningMethodRequestVariant& Value)
{
	FVyOptCreateSigningMethodRequestVariant Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptCreateSigningMethodRequestVariant UVyOptCreateSigningMethodRequestVariantBP::Conv_OptionalFromValue(const FVyCreateSigningMethodRequestVariant& Value)
{
	return MakeOptional(Value);
}

bool UVyOptCreateSigningMethodRequestVariantBP::HasValue(const FVyOptCreateSigningMethodRequestVariant& Optional,	FVyCreateSigningMethodRequestVariant& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyCreateSigningMethodRequestVariant UVyOptCreateSigningMethodRequestVariantBP::GetOptionalValue(
	const FVyOptCreateSigningMethodRequestVariant& Optional,
	const FVyCreateSigningMethodRequestVariant& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}