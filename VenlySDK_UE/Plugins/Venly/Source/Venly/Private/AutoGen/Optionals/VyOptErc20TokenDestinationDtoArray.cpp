#include "Autogen/Optionals/VyOptErc20TokenDestinationDtoArray.h"
#include "VyJsonUtils.h"

FVyOptErc20TokenDestinationDtoArray::FVyOptErc20TokenDestinationDtoArray()
{
	Val = {};
	IsSet = false;
}

FVyOptErc20TokenDestinationDtoArray::FVyOptErc20TokenDestinationDtoArray(TArray<FVyErc20TokenDestinationDto> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptErc20TokenDestinationDtoArray::GetAddr() const { return &Val; }

void FVyOptErc20TokenDestinationDtoArray::Set(const void* Data)
{
	Val = *((TArray<FVyErc20TokenDestinationDto>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptErc20TokenDestinationDtoArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptErc20TokenDestinationDtoArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
