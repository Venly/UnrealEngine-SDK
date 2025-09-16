#include "Autogen/Optionals/VyOptCreatePinSigningMethodRequestBP.h"

FVyOptCreatePinSigningMethodRequest UVyOptCreatePinSigningMethodRequestBP::MakeOptional(const FVyCreatePinSigningMethodRequest& Value)
{
	FVyOptCreatePinSigningMethodRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptCreatePinSigningMethodRequest UVyOptCreatePinSigningMethodRequestBP::Conv_OptionalFromValue(const FVyCreatePinSigningMethodRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptCreatePinSigningMethodRequestBP::HasValue(const FVyOptCreatePinSigningMethodRequest& Optional,	FVyCreatePinSigningMethodRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyCreatePinSigningMethodRequest UVyOptCreatePinSigningMethodRequestBP::GetOptionalValue(
	const FVyOptCreatePinSigningMethodRequest& Optional,
	const FVyCreatePinSigningMethodRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}