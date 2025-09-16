#include "Autogen/Optionals/VyOptCryptoCurrencySymbolBP.h"

FVyOptCryptoCurrencySymbol UVyOptCryptoCurrencySymbolBP::MakeOptional(const FVyCryptoCurrencySymbol& Value)
{
	FVyOptCryptoCurrencySymbol Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptCryptoCurrencySymbol UVyOptCryptoCurrencySymbolBP::Conv_OptionalFromValue(const FVyCryptoCurrencySymbol& Value)
{
	return MakeOptional(Value);
}

bool UVyOptCryptoCurrencySymbolBP::HasValue(const FVyOptCryptoCurrencySymbol& Optional,	FVyCryptoCurrencySymbol& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyCryptoCurrencySymbol UVyOptCryptoCurrencySymbolBP::GetOptionalValue(
	const FVyOptCryptoCurrencySymbol& Optional,
	const FVyCryptoCurrencySymbol& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}