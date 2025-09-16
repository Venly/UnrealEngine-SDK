#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyTokenApiHealthDto.h"
#include "VyCheckHealthTokenApi_Token.generated.h"

/**
* Response Parameters [FVyCheckHealthTokenApiResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCheckHealthTokenApiResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTokenApiHealthDto Result;
};

/**
* OnComplete Delegate [FVyOnCheckHealthTokenApiCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCheckHealthTokenApiCompleteBP, FVyCheckHealthTokenApiResponse, Result);
