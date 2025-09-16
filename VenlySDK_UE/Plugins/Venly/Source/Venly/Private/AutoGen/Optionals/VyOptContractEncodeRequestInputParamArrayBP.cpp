#include "Autogen/Optionals/VyOptContractEncodeRequestInputParamArrayBP.h"

FVyOptContractEncodeRequestInputParamArray UVyOptContractEncodeRequestInputParamArrayBP::MakeOptional(const TArray<FVyContractEncodeRequestInputParam>& Value)
{
	FVyOptContractEncodeRequestInputParamArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptContractEncodeRequestInputParamArray UVyOptContractEncodeRequestInputParamArrayBP::Conv_OptionalFromValue(const TArray<FVyContractEncodeRequestInputParam>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptContractEncodeRequestInputParamArrayBP::HasValue(const FVyOptContractEncodeRequestInputParamArray& Optional,	TArray<FVyContractEncodeRequestInputParam>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyContractEncodeRequestInputParam> UVyOptContractEncodeRequestInputParamArrayBP::GetOptionalValue(
	const FVyOptContractEncodeRequestInputParamArray& Optional,
	const TArray<FVyContractEncodeRequestInputParam>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}