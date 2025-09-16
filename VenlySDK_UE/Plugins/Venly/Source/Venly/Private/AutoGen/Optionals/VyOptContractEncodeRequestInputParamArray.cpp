#include "Autogen/Optionals/VyOptContractEncodeRequestInputParamArray.h"
#include "VyJsonUtils.h"

FVyOptContractEncodeRequestInputParamArray::FVyOptContractEncodeRequestInputParamArray()
{
	Val = {};
	IsSet = false;
}

FVyOptContractEncodeRequestInputParamArray::FVyOptContractEncodeRequestInputParamArray(TArray<FVyContractEncodeRequestInputParam> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptContractEncodeRequestInputParamArray::GetAddr() const { return &Val; }

void FVyOptContractEncodeRequestInputParamArray::Set(const void* Data)
{
	Val = *((TArray<FVyContractEncodeRequestInputParam>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptContractEncodeRequestInputParamArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptContractEncodeRequestInputParamArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
