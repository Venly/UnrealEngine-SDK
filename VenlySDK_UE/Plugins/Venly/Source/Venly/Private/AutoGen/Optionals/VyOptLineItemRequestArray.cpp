#include "Autogen/Optionals/VyOptLineItemRequestArray.h"
#include "VyJsonUtils.h"

FVyOptLineItemRequestArray::FVyOptLineItemRequestArray()
{
	Val = {};
	IsSet = false;
}

FVyOptLineItemRequestArray::FVyOptLineItemRequestArray(TArray<FVyLineItemRequest> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptLineItemRequestArray::GetAddr() const { return &Val; }

void FVyOptLineItemRequestArray::Set(const void* Data)
{
	Val = *((TArray<FVyLineItemRequest>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptLineItemRequestArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptLineItemRequestArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
