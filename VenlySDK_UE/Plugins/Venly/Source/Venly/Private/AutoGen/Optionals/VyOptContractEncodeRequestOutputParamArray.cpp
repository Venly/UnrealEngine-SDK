#include "Autogen/Optionals/VyOptContractEncodeRequestOutputParamArray.h"
#include "VyJsonUtils.h"

FVyOptContractEncodeRequestOutputParamArray::FVyOptContractEncodeRequestOutputParamArray()
{
	Val = {};
	IsSet = false;
}

FVyOptContractEncodeRequestOutputParamArray::FVyOptContractEncodeRequestOutputParamArray(TArray<FVyContractEncodeRequestOutputParam> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptContractEncodeRequestOutputParamArray::GetAddr() const { return &Val; }

void FVyOptContractEncodeRequestOutputParamArray::Set(const void* Data)
{
	Val = *((TArray<FVyContractEncodeRequestOutputParam>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptContractEncodeRequestOutputParamArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptContractEncodeRequestOutputParamArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
