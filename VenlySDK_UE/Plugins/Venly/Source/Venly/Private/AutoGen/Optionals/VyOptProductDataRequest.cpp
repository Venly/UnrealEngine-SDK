#include "Autogen/Optionals/VyOptProductDataRequest.h"
#include "VyJsonUtils.h"

FVyOptProductDataRequest::FVyOptProductDataRequest()
{
	Val = {};
	IsSet = false;
}

FVyOptProductDataRequest::FVyOptProductDataRequest(FVyProductDataRequest Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptProductDataRequest::GetAddr() const { return &Val; }

void FVyOptProductDataRequest::Set(const void* Data)
{
	Val = *((FVyProductDataRequest*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptProductDataRequest::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptProductDataRequest::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
