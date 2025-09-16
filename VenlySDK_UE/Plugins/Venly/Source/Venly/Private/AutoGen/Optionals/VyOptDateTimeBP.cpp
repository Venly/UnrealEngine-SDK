#include "Autogen/Optionals/VyOptDateTimeBP.h"

FVyOptDateTime UVyOptDateTimeBP::MakeOptional(const FDateTime& Value)
{
	FVyOptDateTime Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptDateTime UVyOptDateTimeBP::Conv_OptionalFromValue(const FDateTime& Value)
{
	return MakeOptional(Value);
}

bool UVyOptDateTimeBP::HasValue(const FVyOptDateTime& Optional,	FDateTime& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FDateTime UVyOptDateTimeBP::GetOptionalValue(
	const FVyOptDateTime& Optional,
	const FDateTime& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}