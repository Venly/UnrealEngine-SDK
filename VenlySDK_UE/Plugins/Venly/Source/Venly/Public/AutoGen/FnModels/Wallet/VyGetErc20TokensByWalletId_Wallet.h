#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptStringArray.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Wallet/VyErc20TokenDto.h"
#include "VyGetErc20TokensByWalletId_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetErc20TokensByWalletId : public FVyQuery
{
	GENERATED_BODY()

	/** Filter results by specific token contract addresses. Accepts multiple addresses to retrieve balances for multiple tokens in a single request. Each address must be a valid contract address on the specified blockchain network. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStringArray TokenAddress;
	/** Set to `false` if  you do not want to retrieve 0 or dust balances (example 0.00000000001). When set to `true` everything is returned including 0 balances. In case of **HEDERA**: tokens with 0 balance are associated tokens. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool All;
	/** Indication to include possible spam tokens in the response body or not. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludePossibleSpam;
};

/**
* Response Parameters [FVyGetErc20TokensByWalletIdResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc20TokensByWalletIdResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyErc20TokenDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetErc20TokensByWalletIdCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc20TokensByWalletIdCompleteBP, FVyGetErc20TokensByWalletIdResponse, Result);
