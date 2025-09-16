#include "Autogen/Optionals/VyOptRoyaltiesReceiverDto.h"
#include "VyJsonUtils.h"

FVyOptRoyaltiesReceiverDto::FVyOptRoyaltiesReceiverDto()
{
	Val = {};
	IsSet = false;
}

FVyOptRoyaltiesReceiverDto::FVyOptRoyaltiesReceiverDto(FVyRoyaltiesReceiverDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptRoyaltiesReceiverDto::GetAddr() const { return &Val; }

void FVyOptRoyaltiesReceiverDto::Set(const void* Data)
{
	Val = *((FVyRoyaltiesReceiverDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptRoyaltiesReceiverDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptRoyaltiesReceiverDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
