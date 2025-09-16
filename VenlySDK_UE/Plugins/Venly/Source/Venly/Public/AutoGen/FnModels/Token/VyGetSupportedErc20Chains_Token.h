#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "VyGetSupportedErc20Chains_Token.generated.h"

/**
* Response Parameters [FVyGetSupportedErc20ChainsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetSupportedErc20ChainsResponse : public FVyApiResponse, public FVyResponseTrait_VariantResult
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<EVyChain> Result;
};

/**
* OnComplete Delegate [FVyOnGetSupportedErc20ChainsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetSupportedErc20ChainsCompleteBP, FVyGetSupportedErc20ChainsResponse, Result);
