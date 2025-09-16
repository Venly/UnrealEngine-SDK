#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyGetCurrenciesResultDto.h"
#include "VyGetCurrencies_Pay.generated.h"

/**
* Response Parameters [FVyGetCurrenciesResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetCurrenciesResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyGetCurrenciesResultDto Result;
};

/**
* OnComplete Delegate [FVyOnGetCurrenciesCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetCurrenciesCompleteBP, FVyGetCurrenciesResponse, Result);
