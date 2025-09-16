#include "Autogen/Optionals/VyOptBuildTransactionRequestVariant.h"
#include "VyJsonUtils.h"

FVyOptBuildTransactionRequestVariant::FVyOptBuildTransactionRequestVariant()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildTransactionRequestVariant::FVyOptBuildTransactionRequestVariant(FVyBuildTransactionRequestVariant Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildTransactionRequestVariant::GetAddr() const { return &Val; }

void FVyOptBuildTransactionRequestVariant::Set(const void* Data)
{
	Val = *((FVyBuildTransactionRequestVariant*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildTransactionRequestVariant::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildTransactionRequestVariant::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
