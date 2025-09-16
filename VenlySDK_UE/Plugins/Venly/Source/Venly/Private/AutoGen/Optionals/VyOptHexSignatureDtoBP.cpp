#include "Autogen/Optionals/VyOptHexSignatureDtoBP.h"

FVyOptHexSignatureDto UVyOptHexSignatureDtoBP::MakeOptional(const FVyHexSignatureDto& Value)
{
	FVyOptHexSignatureDto Out;
	Out.IsSet = true;              
	Out.Val    = Value;
	return Out;
}

FVyOptHexSignatureDto UVyOptHexSignatureDtoBP::Conv_OptionalFromValue(const FVyHexSignatureDto& Value)
{
	return MakeOptional(Value);
}

bool UVyOptHexSignatureDtoBP::HasValue(const FVyOptHexSignatureDto& Optional,	FVyHexSignatureDto& Value)
{
	Value = Optional.Val;
	return Optional.IsSet;
}

FVyHexSignatureDto UVyOptHexSignatureDtoBP::GetOptionalValue(
	const FVyOptHexSignatureDto& Optional,
	const FVyHexSignatureDto& DefaultValue,
	bool& WasSet)
{
	WasSet = Optional.IsSet;
	return WasSet ? Optional.Val : DefaultValue;
}