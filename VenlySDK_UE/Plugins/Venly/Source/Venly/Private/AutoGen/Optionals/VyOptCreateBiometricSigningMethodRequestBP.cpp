#include "Autogen/Optionals/VyOptCreateBiometricSigningMethodRequestBP.h"

FVyOptCreateBiometricSigningMethodRequest UVyOptCreateBiometricSigningMethodRequestBP::MakeOptional(const FVyCreateBiometricSigningMethodRequest& Value)
{
	FVyOptCreateBiometricSigningMethodRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptCreateBiometricSigningMethodRequest UVyOptCreateBiometricSigningMethodRequestBP::Conv_OptionalFromValue(const FVyCreateBiometricSigningMethodRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptCreateBiometricSigningMethodRequestBP::HasValue(const FVyOptCreateBiometricSigningMethodRequest& Optional,	FVyCreateBiometricSigningMethodRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyCreateBiometricSigningMethodRequest UVyOptCreateBiometricSigningMethodRequestBP::GetOptionalValue(
	const FVyOptCreateBiometricSigningMethodRequest& Optional,
	const FVyCreateBiometricSigningMethodRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}