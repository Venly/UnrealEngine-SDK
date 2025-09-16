#include "Autogen/Optionals/VyOptErc1155TokenAttributeDtoArray.h"
#include "VyJsonUtils.h"

FVyOptErc1155TokenAttributeDtoArray::FVyOptErc1155TokenAttributeDtoArray()
{
	Val = {};
	IsSet = false;
}

FVyOptErc1155TokenAttributeDtoArray::FVyOptErc1155TokenAttributeDtoArray(TArray<FVyErc1155TokenAttributeDto> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptErc1155TokenAttributeDtoArray::GetAddr() const { return &Val; }

void FVyOptErc1155TokenAttributeDtoArray::Set(const void* Data)
{
	Val = *((TArray<FVyErc1155TokenAttributeDto>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptErc1155TokenAttributeDtoArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptErc1155TokenAttributeDtoArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
