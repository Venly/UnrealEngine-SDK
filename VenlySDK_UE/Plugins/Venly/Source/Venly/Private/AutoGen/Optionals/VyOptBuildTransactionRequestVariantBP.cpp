#include "Autogen/Optionals/VyOptBuildTransactionRequestVariantBP.h"

FVyOptBuildTransactionRequestVariant UVyOptBuildTransactionRequestVariantBP::MakeOptional(const FVyBuildTransactionRequestVariant& Value)
{
	FVyOptBuildTransactionRequestVariant Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildTransactionRequestVariant UVyOptBuildTransactionRequestVariantBP::Conv_OptionalFromValue(const FVyBuildTransactionRequestVariant& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildTransactionRequestVariantBP::HasValue(const FVyOptBuildTransactionRequestVariant& Optional,	FVyBuildTransactionRequestVariant& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildTransactionRequestVariant UVyOptBuildTransactionRequestVariantBP::GetOptionalValue(
	const FVyOptBuildTransactionRequestVariant& Optional,
	const FVyBuildTransactionRequestVariant& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}