#include "Autogen/Optionals/VyOptCryptoCurrencyBP.h"

FVyOptCryptoCurrency UVyOptCryptoCurrencyBP::MakeOptional(const FVyCryptoCurrency& Value)
{
	FVyOptCryptoCurrency Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptCryptoCurrency UVyOptCryptoCurrencyBP::Conv_OptionalFromValue(const FVyCryptoCurrency& Value)
{
	return MakeOptional(Value);
}

bool UVyOptCryptoCurrencyBP::HasValue(const FVyOptCryptoCurrency& Optional,	FVyCryptoCurrency& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyCryptoCurrency UVyOptCryptoCurrencyBP::GetOptionalValue(
	const FVyOptCryptoCurrency& Optional,
	const FVyCryptoCurrency& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}