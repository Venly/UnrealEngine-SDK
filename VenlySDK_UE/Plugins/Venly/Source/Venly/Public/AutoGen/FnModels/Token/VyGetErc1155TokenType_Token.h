#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenTypeDto.h"
#include "VyGetErc1155TokenType_Token.generated.h"

/**
* Response Parameters [FVyGetErc1155TokenTypeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155TokenTypeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155TokenTypeDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155TokenTypeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155TokenTypeCompleteBP, FVyGetErc1155TokenTypeResponse, Result);
