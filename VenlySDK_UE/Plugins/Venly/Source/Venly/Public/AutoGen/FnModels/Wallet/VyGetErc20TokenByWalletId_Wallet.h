#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Wallet/VyErc20TokenDto.h"
#include "VyGetErc20TokenByWalletId_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetErc20TokenByWalletId : public FVyQuery
{
	GENERATED_BODY()

	/** Indication to include possible spam tokens in the response body or not. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludePossibleSpam;
};

/**
* Response Parameters [FVyGetErc20TokenByWalletIdResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc20TokenByWalletIdResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc20TokenDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc20TokenByWalletIdCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc20TokenByWalletIdCompleteBP, FVyGetErc20TokenByWalletIdResponse, Result);
