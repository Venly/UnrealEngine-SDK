#include "Autogen/Optionals/VyOptAnimationUrlDtoArrayBP.h"

FVyOptAnimationUrlDtoArray UVyOptAnimationUrlDtoArrayBP::MakeOptional(const TArray<FVyAnimationUrlDto>& Value)
{
	FVyOptAnimationUrlDtoArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptAnimationUrlDtoArray UVyOptAnimationUrlDtoArrayBP::Conv_OptionalFromValue(const TArray<FVyAnimationUrlDto>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptAnimationUrlDtoArrayBP::HasValue(const FVyOptAnimationUrlDtoArray& Optional,	TArray<FVyAnimationUrlDto>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyAnimationUrlDto> UVyOptAnimationUrlDtoArrayBP::GetOptionalValue(
	const FVyOptAnimationUrlDtoArray& Optional,
	const TArray<FVyAnimationUrlDto>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}