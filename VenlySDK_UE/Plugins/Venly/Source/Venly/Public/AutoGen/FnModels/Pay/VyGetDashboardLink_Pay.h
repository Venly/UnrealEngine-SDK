#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyStripeDashboardResultDto.h"
#include "VyGetDashboardLink_Pay.generated.h"

/**
* Response Parameters [FVyGetDashboardLinkResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetDashboardLinkResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyStripeDashboardResultDto Result;
};

/**
* OnComplete Delegate [FVyOnGetDashboardLinkCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetDashboardLinkCompleteBP, FVyGetDashboardLinkResponse, Result);
