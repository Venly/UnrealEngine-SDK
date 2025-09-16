#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyNftDto.h"
#include "VyGetNft_Wallet.generated.h"

/**
* Response Parameters [FVyGetNftResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetNftResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyNftDto Result;
};

/**
* OnComplete Delegate [FVyOnGetNftCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetNftCompleteBP, FVyGetNftResponse, Result);
