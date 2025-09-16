#include "Autogen/Optionals/VyOptStringBP.h"

FVyOptString UVyOptStringBP::MakeOptional(const FString& Value)
{
	FVyOptString Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptString UVyOptStringBP::Conv_OptionalFromValue(const FString& Value)
{
	return MakeOptional(Value);
}

bool UVyOptStringBP::HasValue(const FVyOptString& Optional,	FString& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FString UVyOptStringBP::GetOptionalValue(
	const FVyOptString& Optional,
	const FString& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}