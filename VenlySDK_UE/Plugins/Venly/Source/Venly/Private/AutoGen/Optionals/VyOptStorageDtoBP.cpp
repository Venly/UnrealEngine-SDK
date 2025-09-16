#include "Autogen/Optionals/VyOptStorageDtoBP.h"

FVyOptStorageDto UVyOptStorageDtoBP::MakeOptional(const FVyStorageDto& Value)
{
	FVyOptStorageDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptStorageDto UVyOptStorageDtoBP::Conv_OptionalFromValue(const FVyStorageDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptStorageDtoBP::HasValue(const FVyOptStorageDto& Optional,	FVyStorageDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyStorageDto UVyOptStorageDtoBP::GetOptionalValue(
	const FVyOptStorageDto& Optional,
	const FVyStorageDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}