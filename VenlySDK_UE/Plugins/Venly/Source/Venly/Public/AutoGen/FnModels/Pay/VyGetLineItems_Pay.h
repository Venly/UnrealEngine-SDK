#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyLineItemsResponseDto.h"
#include "VyGetLineItems_Pay.generated.h"

/**
* Response Parameters [FVyGetLineItemsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetLineItemsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyLineItemsResponseDto Result;
};

/**
* OnComplete Delegate [FVyOnGetLineItemsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetLineItemsCompleteBP, FVyGetLineItemsResponse, Result);
