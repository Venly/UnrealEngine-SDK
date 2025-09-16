#include "Autogen/Optionals/VyOptRawSignatureDtoBP.h"

FVyOptRawSignatureDto UVyOptRawSignatureDtoBP::MakeOptional(const FVyRawSignatureDto& Value)
{
	FVyOptRawSignatureDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptRawSignatureDto UVyOptRawSignatureDtoBP::Conv_OptionalFromValue(const FVyRawSignatureDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptRawSignatureDtoBP::HasValue(const FVyOptRawSignatureDto& Optional,	FVyRawSignatureDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyRawSignatureDto UVyOptRawSignatureDtoBP::GetOptionalValue(
	const FVyOptRawSignatureDto& Optional,
	const FVyRawSignatureDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}