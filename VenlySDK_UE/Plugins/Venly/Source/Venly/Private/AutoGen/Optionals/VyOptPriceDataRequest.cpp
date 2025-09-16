#include "Autogen/Optionals/VyOptPriceDataRequest.h"
#include "VyJsonUtils.h"

FVyOptPriceDataRequest::FVyOptPriceDataRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptPriceDataRequest::FVyOptPriceDataRequest(FVyPriceDataRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptPriceDataRequest::GetAddr() const { return &Val; }

void FVyOptPriceDataRequest::Set(const void* Data)
{
	Val = *((FVyPriceDataRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptPriceDataRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptPriceDataRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
