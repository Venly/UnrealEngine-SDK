#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenMintDto.h"
#include "VyGetErc1155TokenMint_Token.generated.h"

/**
* Response Parameters [FVyGetErc1155TokenMintResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155TokenMintResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155TokenMintDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155TokenMintCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155TokenMintCompleteBP, FVyGetErc1155TokenMintResponse, Result);
