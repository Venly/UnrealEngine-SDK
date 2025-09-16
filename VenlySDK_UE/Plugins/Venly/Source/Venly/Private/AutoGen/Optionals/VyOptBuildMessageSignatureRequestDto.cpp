#include "Autogen/Optionals/VyOptBuildMessageSignatureRequestDto.h"
#include "VyJsonUtils.h"

FVyOptBuildMessageSignatureRequestDto::FVyOptBuildMessageSignatureRequestDto()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildMessageSignatureRequestDto::FVyOptBuildMessageSignatureRequestDto(FVyBuildMessageSignatureRequestDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildMessageSignatureRequestDto::GetAddr() const { return &Val; }

void FVyOptBuildMessageSignatureRequestDto::Set(const void* Data)
{
	Val = *((FVyBuildMessageSignatureRequestDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildMessageSignatureRequestDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildMessageSignatureRequestDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
