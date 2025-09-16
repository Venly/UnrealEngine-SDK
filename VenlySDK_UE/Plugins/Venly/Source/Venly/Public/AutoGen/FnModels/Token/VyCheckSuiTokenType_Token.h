#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyCheckErc1155TokenTypeResultDto.h"
#include "VyCheckSuiTokenType_Token.generated.h"

/**
* Response Parameters [FVyCheckSuiTokenTypeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCheckSuiTokenTypeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyCheckErc1155TokenTypeResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCheckSuiTokenTypeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCheckSuiTokenTypeCompleteBP, FVyCheckSuiTokenTypeResponse, Result);
