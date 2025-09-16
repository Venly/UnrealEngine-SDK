#include "Autogen/Optionals/VyOptBinaryBP.h"

FVyOptBinary UVyOptBinaryBP::MakeOptional(const TArray<uint8>& Value)
{
	FVyOptBinary Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBinary UVyOptBinaryBP::Conv_OptionalFromValue(const TArray<uint8>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBinaryBP::HasValue(const FVyOptBinary& Optional,	TArray<uint8>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<uint8> UVyOptBinaryBP::GetOptionalValue(
	const FVyOptBinary& Optional,
	const TArray<uint8>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}