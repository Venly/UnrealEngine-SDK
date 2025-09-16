#include "Autogen/Optionals/VyOptBuildSignatureRequestVariant.h"
#include "VyJsonUtils.h"

FVyOptBuildSignatureRequestVariant::FVyOptBuildSignatureRequestVariant()
{
	Val = {};
	IsSet = false;
}

FVyOptBuildSignatureRequestVariant::FVyOptBuildSignatureRequestVariant(FVyBuildSignatureRequestVariant Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptBuildSignatureRequestVariant::GetAddr() const { return &Val; }

void FVyOptBuildSignatureRequestVariant::Set(const void* Data)
{
	Val = *((FVyBuildSignatureRequestVariant*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptBuildSignatureRequestVariant::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptBuildSignatureRequestVariant::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
