#include "Autogen/Optionals/VyOptCustomerRequestBP.h"

FVyOptCustomerRequest UVyOptCustomerRequestBP::MakeOptional(const FVyCustomerRequest& Value)
{
	FVyOptCustomerRequest Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptCustomerRequest UVyOptCustomerRequestBP::Conv_OptionalFromValue(const FVyCustomerRequest& Value)
{
	return MakeOptional(Value);
}

bool UVyOptCustomerRequestBP::HasValue(const FVyOptCustomerRequest& Optional,	FVyCustomerRequest& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyCustomerRequest UVyOptCustomerRequestBP::GetOptionalValue(
	const FVyOptCustomerRequest& Optional,
	const FVyCustomerRequest& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}