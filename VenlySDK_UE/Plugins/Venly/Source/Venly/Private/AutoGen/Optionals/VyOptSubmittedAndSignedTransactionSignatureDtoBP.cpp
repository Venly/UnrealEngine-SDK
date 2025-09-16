#include "Autogen/Optionals/VyOptSubmittedAndSignedTransactionSignatureDtoBP.h"

FVyOptSubmittedAndSignedTransactionSignatureDto UVyOptSubmittedAndSignedTransactionSignatureDtoBP::MakeOptional(const FVySubmittedAndSignedTransactionSignatureDto& Value)
{
	FVyOptSubmittedAndSignedTransactionSignatureDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptSubmittedAndSignedTransactionSignatureDto UVyOptSubmittedAndSignedTransactionSignatureDtoBP::Conv_OptionalFromValue(const FVySubmittedAndSignedTransactionSignatureDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptSubmittedAndSignedTransactionSignatureDtoBP::HasValue(const FVyOptSubmittedAndSignedTransactionSignatureDto& Optional,	FVySubmittedAndSignedTransactionSignatureDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVySubmittedAndSignedTransactionSignatureDto UVyOptSubmittedAndSignedTransactionSignatureDtoBP::GetOptionalValue(
	const FVyOptSubmittedAndSignedTransactionSignatureDto& Optional,
	const FVySubmittedAndSignedTransactionSignatureDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}