#include "Autogen/Optionals/VyOptErc20TokenDestinationDtoArrayBP.h"

FVyOptErc20TokenDestinationDtoArray UVyOptErc20TokenDestinationDtoArrayBP::MakeOptional(const TArray<FVyErc20TokenDestinationDto>& Value)
{
	FVyOptErc20TokenDestinationDtoArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptErc20TokenDestinationDtoArray UVyOptErc20TokenDestinationDtoArrayBP::Conv_OptionalFromValue(const TArray<FVyErc20TokenDestinationDto>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptErc20TokenDestinationDtoArrayBP::HasValue(const FVyOptErc20TokenDestinationDtoArray& Optional,	TArray<FVyErc20TokenDestinationDto>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyErc20TokenDestinationDto> UVyOptErc20TokenDestinationDtoArrayBP::GetOptionalValue(
	const FVyOptErc20TokenDestinationDtoArray& Optional,
	const TArray<FVyErc20TokenDestinationDto>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}