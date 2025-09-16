#include "Autogen/Optionals/VyOptHexSignatureDto.h"
#include "VyJsonUtils.h"

FVyOptHexSignatureDto::FVyOptHexSignatureDto()
{
	Val = {};
	IsSet = false;
}

FVyOptHexSignatureDto::FVyOptHexSignatureDto(FVyHexSignatureDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptHexSignatureDto::GetAddr() const { return &Val; }

void FVyOptHexSignatureDto::Set(const void* Data)
{
	Val = *((FVyHexSignatureDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptHexSignatureDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptHexSignatureDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
