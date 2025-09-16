#include "Autogen/Optionals/VyOptContractDecodeRequestOutputParamArray.h"
#include "VyJsonUtils.h"

FVyOptContractDecodeRequestOutputParamArray::FVyOptContractDecodeRequestOutputParamArray()
{
	Val = {};
	IsSet = false;
}

FVyOptContractDecodeRequestOutputParamArray::FVyOptContractDecodeRequestOutputParamArray(TArray<FVyContractDecodeRequestOutputParam> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptContractDecodeRequestOutputParamArray::GetAddr() const { return &Val; }

void FVyOptContractDecodeRequestOutputParamArray::Set(const void* Data)
{
	Val = *((TArray<FVyContractDecodeRequestOutputParam>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptContractDecodeRequestOutputParamArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptContractDecodeRequestOutputParamArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
