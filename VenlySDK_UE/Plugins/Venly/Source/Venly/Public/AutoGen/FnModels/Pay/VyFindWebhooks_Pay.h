#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyWebhookDto.h"
#include "VyFindWebhooks_Pay.generated.h"

/**
* Response Parameters [FVyFindWebhooksResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyFindWebhooksResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyWebhookDto> Result;
};

/**
* OnComplete Delegate [FVyOnFindWebhooksCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnFindWebhooksCompleteBP, FVyFindWebhooksResponse, Result);
