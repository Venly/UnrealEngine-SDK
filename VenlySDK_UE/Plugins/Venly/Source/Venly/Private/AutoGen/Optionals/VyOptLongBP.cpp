#include "Autogen/Optionals/VyOptLongBP.h"

FVyOptLong UVyOptLongBP::MakeOptional(int64 Value)
{
	FVyOptLong Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptLong UVyOptLongBP::Conv_OptionalFromValue(int64 Value)
{
	return MakeOptional(Value);
}

bool UVyOptLongBP::HasValue(const FVyOptLong& Optional,	int64& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

int64 UVyOptLongBP::GetOptionalValue(
	const FVyOptLong& Optional,
	int64 DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}