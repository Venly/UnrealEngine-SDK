#include "Autogen/Optionals/VyOptContractOutputParamDtoArray.h"
#include "VyJsonUtils.h"

FVyOptContractOutputParamDtoArray::FVyOptContractOutputParamDtoArray()
{
	Val = {};
	IsSet = false;
}

FVyOptContractOutputParamDtoArray::FVyOptContractOutputParamDtoArray(TArray<FVyContractOutputParamDto> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptContractOutputParamDtoArray::GetAddr() const { return &Val; }

void FVyOptContractOutputParamDtoArray::Set(const void* Data)
{
	Val = *((TArray<FVyContractOutputParamDto>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptContractOutputParamDtoArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptContractOutputParamDtoArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
