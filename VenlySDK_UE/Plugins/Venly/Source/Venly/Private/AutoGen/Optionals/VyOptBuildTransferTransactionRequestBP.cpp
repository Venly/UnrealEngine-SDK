#include "Autogen/Optionals/VyOptBuildTransferTransactionRequestBP.h"

FVyOptBuildTransferTransactionRequest UVyOptBuildTransferTransactionRequestBP::MakeOptional(const FVyBuildTransferTransactionRequest& Value)
{
	FVyOptBuildTransferTransactionRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildTransferTransactionRequest UVyOptBuildTransferTransactionRequestBP::Conv_OptionalFromValue(const FVyBuildTransferTransactionRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildTransferTransactionRequestBP::HasValue(const FVyOptBuildTransferTransactionRequest& Optional,	FVyBuildTransferTransactionRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildTransferTransactionRequest UVyOptBuildTransferTransactionRequestBP::GetOptionalValue(
	const FVyOptBuildTransferTransactionRequest& Optional,
	const FVyBuildTransferTransactionRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}