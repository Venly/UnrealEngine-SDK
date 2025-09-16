#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyHederaTokenAssociationDto.h"
#include "VyGetTokenAssociationsForHedera_Wallet.generated.h"

/**
* Response Parameters [FVyGetTokenAssociationsForHederaResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetTokenAssociationsForHederaResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyHederaTokenAssociationDto Result;
};

/**
* OnComplete Delegate [FVyOnGetTokenAssociationsForHederaCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetTokenAssociationsForHederaCompleteBP, FVyGetTokenAssociationsForHederaResponse, Result);
