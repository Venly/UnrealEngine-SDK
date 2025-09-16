#include "Autogen/Optionals/VyOptCreateEmergencyCodeSigningMethodRequestBP.h"

FVyOptCreateEmergencyCodeSigningMethodRequest UVyOptCreateEmergencyCodeSigningMethodRequestBP::MakeOptional(const FVyCreateEmergencyCodeSigningMethodRequest& Value)
{
	FVyOptCreateEmergencyCodeSigningMethodRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptCreateEmergencyCodeSigningMethodRequest UVyOptCreateEmergencyCodeSigningMethodRequestBP::Conv_OptionalFromValue(const FVyCreateEmergencyCodeSigningMethodRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptCreateEmergencyCodeSigningMethodRequestBP::HasValue(const FVyOptCreateEmergencyCodeSigningMethodRequest& Optional,	FVyCreateEmergencyCodeSigningMethodRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyCreateEmergencyCodeSigningMethodRequest UVyOptCreateEmergencyCodeSigningMethodRequestBP::GetOptionalValue(
	const FVyOptCreateEmergencyCodeSigningMethodRequest& Optional,
	const FVyCreateEmergencyCodeSigningMethodRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}