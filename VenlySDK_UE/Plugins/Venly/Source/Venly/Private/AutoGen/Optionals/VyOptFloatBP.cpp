#include "Autogen/Optionals/VyOptFloatBP.h"

FVyOptFloat UVyOptFloatBP::MakeOptional(float Value)
{
	FVyOptFloat Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptFloat UVyOptFloatBP::Conv_OptionalFromValue(float Value)
{
	return MakeOptional(Value);
}

bool UVyOptFloatBP::HasValue(const FVyOptFloat& Optional,	float& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

float UVyOptFloatBP::GetOptionalValue(
	const FVyOptFloat& Optional,
	float DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}