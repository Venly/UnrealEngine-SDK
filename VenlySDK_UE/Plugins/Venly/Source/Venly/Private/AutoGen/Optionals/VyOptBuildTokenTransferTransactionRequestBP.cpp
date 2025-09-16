#include "Autogen/Optionals/VyOptBuildTokenTransferTransactionRequestBP.h"

FVyOptBuildTokenTransferTransactionRequest UVyOptBuildTokenTransferTransactionRequestBP::MakeOptional(const FVyBuildTokenTransferTransactionRequest& Value)
{
	FVyOptBuildTokenTransferTransactionRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildTokenTransferTransactionRequest UVyOptBuildTokenTransferTransactionRequestBP::Conv_OptionalFromValue(const FVyBuildTokenTransferTransactionRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildTokenTransferTransactionRequestBP::HasValue(const FVyOptBuildTokenTransferTransactionRequest& Optional,	FVyBuildTokenTransferTransactionRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildTokenTransferTransactionRequest UVyOptBuildTokenTransferTransactionRequestBP::GetOptionalValue(
	const FVyOptBuildTokenTransferTransactionRequest& Optional,
	const FVyBuildTokenTransferTransactionRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}