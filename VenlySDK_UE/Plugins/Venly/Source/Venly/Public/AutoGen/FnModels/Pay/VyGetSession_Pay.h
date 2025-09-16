#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyCheckoutSessionDto.h"
#include "VyGetSession_Pay.generated.h"

/**
* Response Parameters [FVyGetSessionResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetSessionResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyCheckoutSessionDto Result;
};

/**
* OnComplete Delegate [FVyOnGetSessionCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetSessionCompleteBP, FVyGetSessionResponse, Result);
