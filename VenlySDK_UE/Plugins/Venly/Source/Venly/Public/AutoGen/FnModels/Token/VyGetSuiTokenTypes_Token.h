#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenTypeSummaryDto.h"
#include "VyGetSuiTokenTypes_Token.generated.h"

/**
* Response Parameters [FVyGetSuiTokenTypesResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetSuiTokenTypesResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyErc1155TokenTypeSummaryDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetSuiTokenTypesCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetSuiTokenTypesCompleteBP, FVyGetSuiTokenTypesResponse, Result);
