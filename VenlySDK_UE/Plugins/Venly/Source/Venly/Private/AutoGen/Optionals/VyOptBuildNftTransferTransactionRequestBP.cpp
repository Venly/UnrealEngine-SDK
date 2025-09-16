#include "Autogen/Optionals/VyOptBuildNftTransferTransactionRequestBP.h"

FVyOptBuildNftTransferTransactionRequest UVyOptBuildNftTransferTransactionRequestBP::MakeOptional(const FVyBuildNftTransferTransactionRequest& Value)
{
	FVyOptBuildNftTransferTransactionRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildNftTransferTransactionRequest UVyOptBuildNftTransferTransactionRequestBP::Conv_OptionalFromValue(const FVyBuildNftTransferTransactionRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildNftTransferTransactionRequestBP::HasValue(const FVyOptBuildNftTransferTransactionRequest& Optional,	FVyBuildNftTransferTransactionRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildNftTransferTransactionRequest UVyOptBuildNftTransferTransactionRequestBP::GetOptionalValue(
	const FVyOptBuildNftTransferTransactionRequest& Optional,
	const FVyBuildNftTransferTransactionRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}