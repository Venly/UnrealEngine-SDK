#include "Autogen/Optionals/VyOptBuildGasTransferTransactionRequestBP.h"

FVyOptBuildGasTransferTransactionRequest UVyOptBuildGasTransferTransactionRequestBP::MakeOptional(const FVyBuildGasTransferTransactionRequest& Value)
{
	FVyOptBuildGasTransferTransactionRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildGasTransferTransactionRequest UVyOptBuildGasTransferTransactionRequestBP::Conv_OptionalFromValue(const FVyBuildGasTransferTransactionRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildGasTransferTransactionRequestBP::HasValue(const FVyOptBuildGasTransferTransactionRequest& Optional,	FVyBuildGasTransferTransactionRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildGasTransferTransactionRequest UVyOptBuildGasTransferTransactionRequestBP::GetOptionalValue(
	const FVyOptBuildGasTransferTransactionRequest& Optional,
	const FVyBuildGasTransferTransactionRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}