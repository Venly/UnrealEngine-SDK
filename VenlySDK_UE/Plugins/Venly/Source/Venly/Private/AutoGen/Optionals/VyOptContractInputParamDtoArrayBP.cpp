#include "Autogen/Optionals/VyOptContractInputParamDtoArrayBP.h"

FVyOptContractInputParamDtoArray UVyOptContractInputParamDtoArrayBP::MakeOptional(const TArray<FVyContractInputParamDto>& Value)
{
	FVyOptContractInputParamDtoArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptContractInputParamDtoArray UVyOptContractInputParamDtoArrayBP::Conv_OptionalFromValue(const TArray<FVyContractInputParamDto>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptContractInputParamDtoArrayBP::HasValue(const FVyOptContractInputParamDtoArray& Optional,	TArray<FVyContractInputParamDto>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyContractInputParamDto> UVyOptContractInputParamDtoArrayBP::GetOptionalValue(
	const FVyOptContractInputParamDtoArray& Optional,
	const TArray<FVyContractInputParamDto>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}