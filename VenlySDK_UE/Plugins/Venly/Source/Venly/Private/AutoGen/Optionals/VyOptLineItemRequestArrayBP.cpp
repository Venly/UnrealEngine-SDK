#include "Autogen/Optionals/VyOptLineItemRequestArrayBP.h"

FVyOptLineItemRequestArray UVyOptLineItemRequestArrayBP::MakeOptional(const TArray<FVyLineItemRequest>& Value)
{
	FVyOptLineItemRequestArray Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptLineItemRequestArray UVyOptLineItemRequestArrayBP::Conv_OptionalFromValue(const TArray<FVyLineItemRequest>& Value)
{
	return MakeOptional(Value);
}

bool UVyOptLineItemRequestArrayBP::HasValue(const FVyOptLineItemRequestArray& Optional,	TArray<FVyLineItemRequest>& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

TArray<FVyLineItemRequest> UVyOptLineItemRequestArrayBP::GetOptionalValue(
	const FVyOptLineItemRequestArray& Optional,
	const TArray<FVyLineItemRequest>& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}