#include "Autogen/Optionals/VyOptContractEncodeRequestOutputParamArrayBP.h"

FVyOptContractEncodeRequestOutputParamArray UVyOptContractEncodeRequestOutputParamArrayBP::MakeOptional(const TArray<FVyContractEncodeRequestOutputParam>& Value)
{
	FVyOptContractEncodeRequestOutputParamArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptContractEncodeRequestOutputParamArray UVyOptContractEncodeRequestOutputParamArrayBP::Conv_OptionalFromValue(const TArray<FVyContractEncodeRequestOutputParam>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptContractEncodeRequestOutputParamArrayBP::HasValue(const FVyOptContractEncodeRequestOutputParamArray& Optional,	TArray<FVyContractEncodeRequestOutputParam>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyContractEncodeRequestOutputParam> UVyOptContractEncodeRequestOutputParamArrayBP::GetOptionalValue(
	const FVyOptContractEncodeRequestOutputParamArray& Optional,
	const TArray<FVyContractEncodeRequestOutputParam>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}