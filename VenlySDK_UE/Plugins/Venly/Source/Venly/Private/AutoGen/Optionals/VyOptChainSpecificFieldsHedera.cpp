#include "Autogen/Optionals/VyOptChainSpecificFieldsHedera.h"
#include "VyJsonUtils.h"

FVyOptChainSpecificFieldsHedera::FVyOptChainSpecificFieldsHedera()
{
	Val = {};
	IsSet = false;
}

FVyOptChainSpecificFieldsHedera::FVyOptChainSpecificFieldsHedera(FVyChainSpecificFieldsHedera Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptChainSpecificFieldsHedera::GetAddr() const { return &Val; }

void FVyOptChainSpecificFieldsHedera::Set(const void* Data)
{
	Val = *((FVyChainSpecificFieldsHedera*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptChainSpecificFieldsHedera::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptChainSpecificFieldsHedera::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
