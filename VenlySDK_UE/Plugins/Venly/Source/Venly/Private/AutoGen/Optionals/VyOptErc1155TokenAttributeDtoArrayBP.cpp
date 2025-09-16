#include "Autogen/Optionals/VyOptErc1155TokenAttributeDtoArrayBP.h"

FVyOptErc1155TokenAttributeDtoArray UVyOptErc1155TokenAttributeDtoArrayBP::MakeOptional(const TArray<FVyErc1155TokenAttributeDto>& Value)
{
	FVyOptErc1155TokenAttributeDtoArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptErc1155TokenAttributeDtoArray UVyOptErc1155TokenAttributeDtoArrayBP::Conv_OptionalFromValue(const TArray<FVyErc1155TokenAttributeDto>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptErc1155TokenAttributeDtoArrayBP::HasValue(const FVyOptErc1155TokenAttributeDtoArray& Optional,	TArray<FVyErc1155TokenAttributeDto>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyErc1155TokenAttributeDto> UVyOptErc1155TokenAttributeDtoArrayBP::GetOptionalValue(
	const FVyOptErc1155TokenAttributeDtoArray& Optional,
	const TArray<FVyErc1155TokenAttributeDto>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}