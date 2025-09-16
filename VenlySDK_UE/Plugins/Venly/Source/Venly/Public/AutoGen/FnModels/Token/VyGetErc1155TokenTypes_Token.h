#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenTypeSummaryDto.h"
#include "VyGetErc1155TokenTypes_Token.generated.h"

/**
* Response Parameters [FVyGetErc1155TokenTypesResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155TokenTypesResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyErc1155TokenTypeSummaryDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155TokenTypesCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155TokenTypesCompleteBP, FVyGetErc1155TokenTypesResponse, Result);
