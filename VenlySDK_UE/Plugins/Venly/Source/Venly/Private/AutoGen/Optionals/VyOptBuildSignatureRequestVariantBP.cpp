#include "Autogen/Optionals/VyOptBuildSignatureRequestVariantBP.h"

FVyOptBuildSignatureRequestVariant UVyOptBuildSignatureRequestVariantBP::MakeOptional(const FVyBuildSignatureRequestVariant& Value)
{
	FVyOptBuildSignatureRequestVariant Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildSignatureRequestVariant UVyOptBuildSignatureRequestVariantBP::Conv_OptionalFromValue(const FVyBuildSignatureRequestVariant& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildSignatureRequestVariantBP::HasValue(const FVyOptBuildSignatureRequestVariant& Optional,	FVyBuildSignatureRequestVariant& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildSignatureRequestVariant UVyOptBuildSignatureRequestVariantBP::GetOptionalValue(
	const FVyOptBuildSignatureRequestVariant& Optional,
	const FVyBuildSignatureRequestVariant& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}