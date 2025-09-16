#include "Autogen/Optionals/VyOptBuildMultiTransferTransactionRequestBP.h"

FVyOptBuildMultiTransferTransactionRequest UVyOptBuildMultiTransferTransactionRequestBP::MakeOptional(const FVyBuildMultiTransferTransactionRequest& Value)
{
	FVyOptBuildMultiTransferTransactionRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildMultiTransferTransactionRequest UVyOptBuildMultiTransferTransactionRequestBP::Conv_OptionalFromValue(const FVyBuildMultiTransferTransactionRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildMultiTransferTransactionRequestBP::HasValue(const FVyOptBuildMultiTransferTransactionRequest& Optional,	FVyBuildMultiTransferTransactionRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildMultiTransferTransactionRequest UVyOptBuildMultiTransferTransactionRequestBP::GetOptionalValue(
	const FVyOptBuildMultiTransferTransactionRequest& Optional,
	const FVyBuildMultiTransferTransactionRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}