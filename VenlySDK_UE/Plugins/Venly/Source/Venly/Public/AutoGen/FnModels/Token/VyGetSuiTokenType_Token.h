#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenTypeDto.h"
#include "VyGetSuiTokenType_Token.generated.h"

/**
* Response Parameters [FVyGetSuiTokenTypeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetSuiTokenTypeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155TokenTypeDto Result;
};

/**
* OnComplete Delegate [FVyOnGetSuiTokenTypeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetSuiTokenTypeCompleteBP, FVyGetSuiTokenTypeResponse, Result);
