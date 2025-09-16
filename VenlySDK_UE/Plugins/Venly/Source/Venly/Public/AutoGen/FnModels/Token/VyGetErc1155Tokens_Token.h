#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Models/Token/VyErc1155TokenDto.h"
#include "VyGetErc1155Tokens_Token.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetErc1155Tokens : public FVyQuery
{
	GENERATED_BODY()

	/** Filter your tokens based on `tokenTypeId`. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt TokenTypeId;
};

/**
* Response Parameters [FVyGetErc1155TokensResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155TokensResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyErc1155TokenDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155TokensCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155TokensCompleteBP, FVyGetErc1155TokensResponse, Result);
