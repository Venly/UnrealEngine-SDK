#include "Autogen/Optionals/VyOptTransactionSignatureDtoBP.h"

FVyOptTransactionSignatureDto UVyOptTransactionSignatureDtoBP::MakeOptional(const FVyTransactionSignatureDto& Value)
{
	FVyOptTransactionSignatureDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptTransactionSignatureDto UVyOptTransactionSignatureDtoBP::Conv_OptionalFromValue(const FVyTransactionSignatureDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptTransactionSignatureDtoBP::HasValue(const FVyOptTransactionSignatureDto& Optional,	FVyTransactionSignatureDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyTransactionSignatureDto UVyOptTransactionSignatureDtoBP::GetOptionalValue(
	const FVyOptTransactionSignatureDto& Optional,
	const FVyTransactionSignatureDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}