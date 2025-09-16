#include "Autogen/Optionals/VyOptIntBP.h"

FVyOptInt UVyOptIntBP::MakeOptional(int Value)
{
	FVyOptInt Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptInt UVyOptIntBP::Conv_OptionalFromValue(int Value)
{
	return MakeOptional(Value);
}

bool UVyOptIntBP::HasValue(const FVyOptInt& Optional,	int& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

int UVyOptIntBP::GetOptionalValue(
	const FVyOptInt& Optional,
	int DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}