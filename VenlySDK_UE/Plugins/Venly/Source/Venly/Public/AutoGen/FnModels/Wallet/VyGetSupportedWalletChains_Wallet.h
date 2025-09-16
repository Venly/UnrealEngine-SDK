#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "VyGetSupportedWalletChains_Wallet.generated.h"

/**
* Response Parameters [FVyGetSupportedWalletChainsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetSupportedWalletChainsResponse : public FVyApiResponse, public FVyResponseTrait_VariantResult
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<EVyChain> Result;
};

/**
* OnComplete Delegate [FVyOnGetSupportedWalletChainsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetSupportedWalletChainsCompleteBP, FVyGetSupportedWalletChainsResponse, Result);
