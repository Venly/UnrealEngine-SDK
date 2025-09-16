#include "Autogen/Optionals/VyOptMintDestinationDtoArray.h"
#include "VyJsonUtils.h"

FVyOptMintDestinationDtoArray::FVyOptMintDestinationDtoArray()
{
	Val = {};
	IsSet = false;
}

FVyOptMintDestinationDtoArray::FVyOptMintDestinationDtoArray(TArray<FVyMintDestinationDto> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptMintDestinationDtoArray::GetAddr() const { return &Val; }

void FVyOptMintDestinationDtoArray::Set(const void* Data)
{
	Val = *((TArray<FVyMintDestinationDto>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptMintDestinationDtoArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptMintDestinationDtoArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
