#include "Autogen/Optionals/VyOptMintDestinationDtoArrayBP.h"

FVyOptMintDestinationDtoArray UVyOptMintDestinationDtoArrayBP::MakeOptional(const TArray<FVyMintDestinationDto>& Value)
{
	FVyOptMintDestinationDtoArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptMintDestinationDtoArray UVyOptMintDestinationDtoArrayBP::Conv_OptionalFromValue(const TArray<FVyMintDestinationDto>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptMintDestinationDtoArrayBP::HasValue(const FVyOptMintDestinationDtoArray& Optional,	TArray<FVyMintDestinationDto>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyMintDestinationDto> UVyOptMintDestinationDtoArrayBP::GetOptionalValue(
	const FVyOptMintDestinationDtoArray& Optional,
	const TArray<FVyMintDestinationDto>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}