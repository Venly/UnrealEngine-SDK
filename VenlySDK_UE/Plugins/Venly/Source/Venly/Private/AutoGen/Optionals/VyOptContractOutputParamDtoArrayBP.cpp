#include "Autogen/Optionals/VyOptContractOutputParamDtoArrayBP.h"

FVyOptContractOutputParamDtoArray UVyOptContractOutputParamDtoArrayBP::MakeOptional(const TArray<FVyContractOutputParamDto>& Value)
{
	FVyOptContractOutputParamDtoArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptContractOutputParamDtoArray UVyOptContractOutputParamDtoArrayBP::Conv_OptionalFromValue(const TArray<FVyContractOutputParamDto>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptContractOutputParamDtoArrayBP::HasValue(const FVyOptContractOutputParamDtoArray& Optional,	TArray<FVyContractOutputParamDto>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyContractOutputParamDto> UVyOptContractOutputParamDtoArrayBP::GetOptionalValue(
	const FVyOptContractOutputParamDtoArray& Optional,
	const TArray<FVyContractOutputParamDto>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}