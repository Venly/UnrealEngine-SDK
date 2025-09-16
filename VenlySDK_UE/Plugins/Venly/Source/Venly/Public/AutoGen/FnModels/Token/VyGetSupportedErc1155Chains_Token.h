#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "VyGetSupportedErc1155Chains_Token.generated.h"

/**
* Response Parameters [FVyGetSupportedErc1155ChainsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetSupportedErc1155ChainsResponse : public FVyApiResponse, public FVyResponseTrait_VariantResult
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<EVyChain> Result;
};

/**
* OnComplete Delegate [FVyOnGetSupportedErc1155ChainsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetSupportedErc1155ChainsCompleteBP, FVyGetSupportedErc1155ChainsResponse, Result);
