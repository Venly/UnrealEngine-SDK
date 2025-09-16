#include "Autogen/Optionals/VyOptContractDecodeRequestOutputParamArrayBP.h"

FVyOptContractDecodeRequestOutputParamArray UVyOptContractDecodeRequestOutputParamArrayBP::MakeOptional(const TArray<FVyContractDecodeRequestOutputParam>& Value)
{
	FVyOptContractDecodeRequestOutputParamArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptContractDecodeRequestOutputParamArray UVyOptContractDecodeRequestOutputParamArrayBP::Conv_OptionalFromValue(const TArray<FVyContractDecodeRequestOutputParam>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptContractDecodeRequestOutputParamArrayBP::HasValue(const FVyOptContractDecodeRequestOutputParamArray& Optional,	TArray<FVyContractDecodeRequestOutputParam>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyContractDecodeRequestOutputParam> UVyOptContractDecodeRequestOutputParamArrayBP::GetOptionalValue(
	const FVyOptContractDecodeRequestOutputParamArray& Optional,
	const TArray<FVyContractDecodeRequestOutputParam>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}