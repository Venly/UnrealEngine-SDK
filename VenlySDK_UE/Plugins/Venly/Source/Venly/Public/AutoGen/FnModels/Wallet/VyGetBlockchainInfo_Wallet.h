#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyBlockchainInfoDto.h"
#include "VyGetBlockchainInfo_Wallet.generated.h"

/**
* Response Parameters [FVyGetBlockchainInfoResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetBlockchainInfoResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyBlockchainInfoDto Result;
};

/**
* OnComplete Delegate [FVyOnGetBlockchainInfoCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetBlockchainInfoCompleteBP, FVyGetBlockchainInfoResponse, Result);
