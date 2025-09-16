#include "Autogen/Optionals/VyOptStringArrayBP.h"

FVyOptStringArray UVyOptStringArrayBP::MakeOptional(const TArray<FString>& Value)
{
	FVyOptStringArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptStringArray UVyOptStringArrayBP::Conv_OptionalFromValue(const TArray<FString>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptStringArrayBP::HasValue(const FVyOptStringArray& Optional,	TArray<FString>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FString> UVyOptStringArrayBP::GetOptionalValue(
	const FVyOptStringArray& Optional,
	const TArray<FString>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}