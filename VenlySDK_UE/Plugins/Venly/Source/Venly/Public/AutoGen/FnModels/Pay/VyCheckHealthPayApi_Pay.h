#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyPayApiHealthDto.h"
#include "VyCheckHealthPayApi_Pay.generated.h"

/**
* Response Parameters [FVyCheckHealthPayApiResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCheckHealthPayApiResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyPayApiHealthDto Result;
};

/**
* OnComplete Delegate [FVyOnCheckHealthPayApiCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCheckHealthPayApiCompleteBP, FVyCheckHealthPayApiResponse, Result);
