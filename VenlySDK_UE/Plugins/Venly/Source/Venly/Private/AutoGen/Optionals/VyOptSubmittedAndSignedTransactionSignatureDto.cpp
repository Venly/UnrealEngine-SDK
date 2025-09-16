#include "Autogen/Optionals/VyOptSubmittedAndSignedTransactionSignatureDto.h"
#include "VyJsonUtils.h"

FVyOptSubmittedAndSignedTransactionSignatureDto::FVyOptSubmittedAndSignedTransactionSignatureDto()
{
	Val = {};
	IsSet = false;
}

FVyOptSubmittedAndSignedTransactionSignatureDto::FVyOptSubmittedAndSignedTransactionSignatureDto(FVySubmittedAndSignedTransactionSignatureDto Val): Val(Val)
{
	IsSet = true;
}

const void* FVyOptSubmittedAndSignedTransactionSignatureDto::GetAddr() const { return &Val; }

void FVyOptSubmittedAndSignedTransactionSignatureDto::Set(const void* Data)
{
	Val = *((FVySubmittedAndSignedTransactionSignatureDto*)Data);
	IsSet = true;
}

TSharedPtr<FJsonValue> FVyOptSubmittedAndSignedTransactionSignatureDto::GetJsonValue() const
{
	if (!IsSet) return Super::GetJsonValue();

	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	return VyJsonUtils::UPropertyToJsonValue(prop, &Val);
}

bool FVyOptSubmittedAndSignedTransactionSignatureDto::SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue)
{
	const auto prop = StaticStruct()->FindPropertyByName(TEXT("Val"));
	IsSet = VyJsonUtils::JsonValueToUProperty(JsonValue, prop, &Val);
	return IsSet;
}
