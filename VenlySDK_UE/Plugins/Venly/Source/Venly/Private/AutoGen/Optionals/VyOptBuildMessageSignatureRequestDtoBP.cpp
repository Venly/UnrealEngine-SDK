#include "Autogen/Optionals/VyOptBuildMessageSignatureRequestDtoBP.h"

FVyOptBuildMessageSignatureRequestDto UVyOptBuildMessageSignatureRequestDtoBP::MakeOptional(const FVyBuildMessageSignatureRequestDto& Value)
{
	FVyOptBuildMessageSignatureRequestDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildMessageSignatureRequestDto UVyOptBuildMessageSignatureRequestDtoBP::Conv_OptionalFromValue(const FVyBuildMessageSignatureRequestDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildMessageSignatureRequestDtoBP::HasValue(const FVyOptBuildMessageSignatureRequestDto& Optional,	FVyBuildMessageSignatureRequestDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildMessageSignatureRequestDto UVyOptBuildMessageSignatureRequestDtoBP::GetOptionalValue(
	const FVyOptBuildMessageSignatureRequestDto& Optional,
	const FVyBuildMessageSignatureRequestDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}