#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyJsonToken.h"
#include "VyGetGasPrice_Wallet.generated.h"

/**
* Response Parameters [FVyGetGasPriceResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetGasPriceResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyJsonToken Result;
};

/**
* OnComplete Delegate [FVyOnGetGasPriceCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetGasPriceCompleteBP, FVyGetGasPriceResponse, Result);
