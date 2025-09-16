#include "Autogen/Optionals/VyOptBuildContractExecutionTransactionRequestBP.h"

FVyOptBuildContractExecutionTransactionRequest UVyOptBuildContractExecutionTransactionRequestBP::MakeOptional(const FVyBuildContractExecutionTransactionRequest& Value)
{
	FVyOptBuildContractExecutionTransactionRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptBuildContractExecutionTransactionRequest UVyOptBuildContractExecutionTransactionRequestBP::Conv_OptionalFromValue(const FVyBuildContractExecutionTransactionRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptBuildContractExecutionTransactionRequestBP::HasValue(const FVyOptBuildContractExecutionTransactionRequest& Optional,	FVyBuildContractExecutionTransactionRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyBuildContractExecutionTransactionRequest UVyOptBuildContractExecutionTransactionRequestBP::GetOptionalValue(
	const FVyOptBuildContractExecutionTransactionRequest& Optional,
	const FVyBuildContractExecutionTransactionRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}