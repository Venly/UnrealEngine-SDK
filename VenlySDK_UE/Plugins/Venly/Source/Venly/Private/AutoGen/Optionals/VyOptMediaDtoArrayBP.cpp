#include "Autogen/Optionals/VyOptMediaDtoArrayBP.h"

FVyOptMediaDtoArray UVyOptMediaDtoArrayBP::MakeOptional(const TArray<FVyMediaDto>& Value)
{
	FVyOptMediaDtoArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptMediaDtoArray UVyOptMediaDtoArrayBP::Conv_OptionalFromValue(const TArray<FVyMediaDto>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptMediaDtoArrayBP::HasValue(const FVyOptMediaDtoArray& Optional,	TArray<FVyMediaDto>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyMediaDto> UVyOptMediaDtoArrayBP::GetOptionalValue(
	const FVyOptMediaDtoArray& Optional,
	const TArray<FVyMediaDto>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}