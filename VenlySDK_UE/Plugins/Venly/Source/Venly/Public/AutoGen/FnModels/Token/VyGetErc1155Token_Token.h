#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenDto.h"
#include "VyGetErc1155Token_Token.generated.h"

/**
* Response Parameters [FVyGetErc1155TokenResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155TokenResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155TokenDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155TokenCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155TokenCompleteBP, FVyGetErc1155TokenResponse, Result);
