#include "Autogen/Optionals/VyOptBoolBP.h"

FVyOptBool UVyOptBoolBP::MakeOptional(bool Value)
{
	FVyOptBool Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBool UVyOptBoolBP::Conv_OptionalFromValue(bool Value)
{
	return MakeOptional(Value);
}

bool UVyOptBoolBP::HasValue(const FVyOptBool& Optional,	bool& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

bool UVyOptBoolBP::GetOptionalValue(
	const FVyOptBool& Optional,
	bool DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}