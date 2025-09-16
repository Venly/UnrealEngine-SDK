#include "Autogen/Optionals/VyOptSuiTokenTypeCreationDtoArray.h"
#include "VyJsonUtils.h"

FVyOptSuiTokenTypeCreationDtoArray::FVyOptSuiTokenTypeCreationDtoArray()
{
	Val = {};
	IsSet = false;
}

FVyOptSuiTokenTypeCreationDtoArray::FVyOptSuiTokenTypeCreationDtoArray(TArray<FVySuiTokenTypeCreationDto> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptSuiTokenTypeCreationDtoArray::GetAddr() const { return &Val; }

void FVyOptSuiTokenTypeCreationDtoArray::Set(const void* Data)
{
	Val = *((TArray<FVySuiTokenTypeCreationDto>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptSuiTokenTypeCreationDtoArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptSuiTokenTypeCreationDtoArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
