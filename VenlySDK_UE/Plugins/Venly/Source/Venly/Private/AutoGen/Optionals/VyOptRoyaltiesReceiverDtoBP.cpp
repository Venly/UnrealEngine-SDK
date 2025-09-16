#include "Autogen/Optionals/VyOptRoyaltiesReceiverDtoBP.h"

FVyOptRoyaltiesReceiverDto UVyOptRoyaltiesReceiverDtoBP::MakeOptional(const FVyRoyaltiesReceiverDto& Value)
{
	FVyOptRoyaltiesReceiverDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptRoyaltiesReceiverDto UVyOptRoyaltiesReceiverDtoBP::Conv_OptionalFromValue(const FVyRoyaltiesReceiverDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptRoyaltiesReceiverDtoBP::HasValue(const FVyOptRoyaltiesReceiverDto& Optional,	FVyRoyaltiesReceiverDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyRoyaltiesReceiverDto UVyOptRoyaltiesReceiverDtoBP::GetOptionalValue(
	const FVyOptRoyaltiesReceiverDto& Optional,
	const FVyRoyaltiesReceiverDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}