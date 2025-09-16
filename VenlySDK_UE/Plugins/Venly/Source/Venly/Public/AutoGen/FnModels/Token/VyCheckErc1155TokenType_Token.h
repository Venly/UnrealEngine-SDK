#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyCheckErc1155TokenTypeResultDto.h"
#include "VyCheckErc1155TokenType_Token.generated.h"

/**
* Response Parameters [FVyCheckErc1155TokenTypeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCheckErc1155TokenTypeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyCheckErc1155TokenTypeResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCheckErc1155TokenTypeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCheckErc1155TokenTypeCompleteBP, FVyCheckErc1155TokenTypeResponse, Result);
