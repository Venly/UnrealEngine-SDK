#include "Autogen/Optionals/VyOptBuildEip712SignatureRequestDtoBP.h"

FVyOptBuildEip712SignatureRequestDto UVyOptBuildEip712SignatureRequestDtoBP::MakeOptional(const FVyBuildEip712SignatureRequestDto& Value)
{
	FVyOptBuildEip712SignatureRequestDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildEip712SignatureRequestDto UVyOptBuildEip712SignatureRequestDtoBP::Conv_OptionalFromValue(const FVyBuildEip712SignatureRequestDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildEip712SignatureRequestDtoBP::HasValue(const FVyOptBuildEip712SignatureRequestDto& Optional,	FVyBuildEip712SignatureRequestDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildEip712SignatureRequestDto UVyOptBuildEip712SignatureRequestDtoBP::GetOptionalValue(
	const FVyOptBuildEip712SignatureRequestDto& Optional,
	const FVyBuildEip712SignatureRequestDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}