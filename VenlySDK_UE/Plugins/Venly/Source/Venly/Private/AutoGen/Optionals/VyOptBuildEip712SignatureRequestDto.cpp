#include "Autogen/Optionals/VyOptBuildEip712SignatureRequestDto.h"
#include "VyJsonUtils.h"

FVyOptBuildEip712SignatureRequestDto::FVyOptBuildEip712SignatureRequestDto()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildEip712SignatureRequestDto::FVyOptBuildEip712SignatureRequestDto(FVyBuildEip712SignatureRequestDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildEip712SignatureRequestDto::GetAddr() const { return &Val; }

void FVyOptBuildEip712SignatureRequestDto::Set(const void* Data)
{
	Val = *((FVyBuildEip712SignatureRequestDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildEip712SignatureRequestDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildEip712SignatureRequestDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
