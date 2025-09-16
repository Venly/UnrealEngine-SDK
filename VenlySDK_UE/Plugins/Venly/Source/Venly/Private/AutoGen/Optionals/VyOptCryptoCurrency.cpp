#include "Autogen/Optionals/VyOptCryptoCurrency.h"
#include "VyJsonUtils.h"

FVyOptCryptoCurrency::FVyOptCryptoCurrency()
{
	Val = {};
	IsSet = false;
}

FVyOptCryptoCurrency::FVyOptCryptoCurrency(FVyCryptoCurrency Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptCryptoCurrency::GetAddr() const { return &Val; }

void FVyOptCryptoCurrency::Set(const void* Data)
{
	Val = *((FVyCryptoCurrency*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptCryptoCurrency::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptCryptoCurrency::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
