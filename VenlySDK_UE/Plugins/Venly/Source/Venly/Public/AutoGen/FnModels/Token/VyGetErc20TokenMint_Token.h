#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc20TokenMintDto.h"
#include "VyGetErc20TokenMint_Token.generated.h"

/**
* Response Parameters [FVyGetErc20TokenMintResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc20TokenMintResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc20TokenMintDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc20TokenMintCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc20TokenMintCompleteBP, FVyGetErc20TokenMintResponse, Result);
