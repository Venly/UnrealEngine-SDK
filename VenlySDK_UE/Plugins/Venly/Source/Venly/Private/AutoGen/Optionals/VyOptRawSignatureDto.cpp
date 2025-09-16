#include "Autogen/Optionals/VyOptRawSignatureDto.h"
#include "VyJsonUtils.h"

FVyOptRawSignatureDto::FVyOptRawSignatureDto()
{
	Val = {};
	IsSet = false;
}

FVyOptRawSignatureDto::FVyOptRawSignatureDto(FVyRawSignatureDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptRawSignatureDto::GetAddr() const { return &Val; }

void FVyOptRawSignatureDto::Set(const void* Data)
{
	Val = *((FVyRawSignatureDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptRawSignatureDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptRawSignatureDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
