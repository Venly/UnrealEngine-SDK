#include "Autogen/Optionals/VyOptCreateErc1155TokenTypeDtoArrayBP.h"

FVyOptCreateErc1155TokenTypeDtoArray UVyOptCreateErc1155TokenTypeDtoArrayBP::MakeOptional(const TArray<FVyCreateErc1155TokenTypeDto>& Value)
{
	FVyOptCreateErc1155TokenTypeDtoArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptCreateErc1155TokenTypeDtoArray UVyOptCreateErc1155TokenTypeDtoArrayBP::Conv_OptionalFromValue(const TArray<FVyCreateErc1155TokenTypeDto>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptCreateErc1155TokenTypeDtoArrayBP::HasValue(const FVyOptCreateErc1155TokenTypeDtoArray& Optional,	TArray<FVyCreateErc1155TokenTypeDto>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyCreateErc1155TokenTypeDto> UVyOptCreateErc1155TokenTypeDtoArrayBP::GetOptionalValue(
	const FVyOptCreateErc1155TokenTypeDtoArray& Optional,
	const TArray<FVyCreateErc1155TokenTypeDto>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}