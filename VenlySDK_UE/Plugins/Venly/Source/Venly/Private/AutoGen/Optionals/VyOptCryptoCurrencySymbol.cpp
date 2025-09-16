#include "Autogen/Optionals/VyOptCryptoCurrencySymbol.h"
#include "VyJsonUtils.h"

FVyOptCryptoCurrencySymbol::FVyOptCryptoCurrencySymbol()
{
	Val = {};
	IsSet = false;
}

FVyOptCryptoCurrencySymbol::FVyOptCryptoCurrencySymbol(FVyCryptoCurrencySymbol Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptCryptoCurrencySymbol::GetAddr() const { return &Val; }

void FVyOptCryptoCurrencySymbol::Set(const void* Data)
{
	Val = *((FVyCryptoCurrencySymbol*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptCryptoCurrencySymbol::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptCryptoCurrencySymbol::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
