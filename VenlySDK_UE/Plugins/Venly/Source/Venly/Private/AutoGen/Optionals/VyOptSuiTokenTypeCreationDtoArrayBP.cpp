#include "Autogen/Optionals/VyOptSuiTokenTypeCreationDtoArrayBP.h"

FVyOptSuiTokenTypeCreationDtoArray UVyOptSuiTokenTypeCreationDtoArrayBP::MakeOptional(const TArray<FVySuiTokenTypeCreationDto>& Value)
{
	FVyOptSuiTokenTypeCreationDtoArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptSuiTokenTypeCreationDtoArray UVyOptSuiTokenTypeCreationDtoArrayBP::Conv_OptionalFromValue(const TArray<FVySuiTokenTypeCreationDto>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptSuiTokenTypeCreationDtoArrayBP::HasValue(const FVyOptSuiTokenTypeCreationDtoArray& Optional,	TArray<FVySuiTokenTypeCreationDto>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVySuiTokenTypeCreationDto> UVyOptSuiTokenTypeCreationDtoArrayBP::GetOptionalValue(
	const FVyOptSuiTokenTypeCreationDtoArray& Optional,
	const TArray<FVySuiTokenTypeCreationDto>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}