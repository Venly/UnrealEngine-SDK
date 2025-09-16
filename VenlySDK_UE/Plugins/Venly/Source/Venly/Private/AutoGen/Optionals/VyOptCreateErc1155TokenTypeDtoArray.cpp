#include "Autogen/Optionals/VyOptCreateErc1155TokenTypeDtoArray.h"
#include "VyJsonUtils.h"

FVyOptCreateErc1155TokenTypeDtoArray::FVyOptCreateErc1155TokenTypeDtoArray()
{
	Val = {};
	IsSet = false;
}

FVyOptCreateErc1155TokenTypeDtoArray::FVyOptCreateErc1155TokenTypeDtoArray(TArray<FVyCreateErc1155TokenTypeDto> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptCreateErc1155TokenTypeDtoArray::GetAddr() const { return &Val; }

void FVyOptCreateErc1155TokenTypeDtoArray::Set(const void* Data)
{
	Val = *((TArray<FVyCreateErc1155TokenTypeDto>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptCreateErc1155TokenTypeDtoArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptCreateErc1155TokenTypeDtoArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
