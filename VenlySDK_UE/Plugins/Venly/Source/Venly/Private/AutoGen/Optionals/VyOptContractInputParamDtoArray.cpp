#include "Autogen/Optionals/VyOptContractInputParamDtoArray.h"
#include "VyJsonUtils.h"

FVyOptContractInputParamDtoArray::FVyOptContractInputParamDtoArray()
{
	Val = {};
	IsSet = false;
}

FVyOptContractInputParamDtoArray::FVyOptContractInputParamDtoArray(TArray<FVyContractInputParamDto> Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptContractInputParamDtoArray::GetAddr() const { return &Val; }

void FVyOptContractInputParamDtoArray::Set(const void* Data)
{
	Val = *((TArray<FVyContractInputParamDto>*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptContractInputParamDtoArray::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptContractInputParamDtoArray::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
