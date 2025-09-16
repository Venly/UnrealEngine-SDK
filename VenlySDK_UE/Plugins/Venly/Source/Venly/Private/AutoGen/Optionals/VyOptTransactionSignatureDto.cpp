#include "Autogen/Optionals/VyOptTransactionSignatureDto.h"
#include "VyJsonUtils.h"

FVyOptTransactionSignatureDto::FVyOptTransactionSignatureDto()
{
	Val = {};
	IsSet = false;
}

FVyOptTransactionSignatureDto::FVyOptTransactionSignatureDto(FVyTransactionSignatureDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptTransactionSignatureDto::GetAddr() const { return &Val; }

void FVyOptTransactionSignatureDto::Set(const void* Data)
{
	Val = *((FVyTransactionSignatureDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptTransactionSignatureDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptTransactionSignatureDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
