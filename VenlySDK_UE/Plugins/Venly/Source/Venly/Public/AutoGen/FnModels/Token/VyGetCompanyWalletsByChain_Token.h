#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyPageableDto.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Token/VyCompanyWalletBalanceDto.h"
#include "VyGetCompanyWalletsByChain_Token.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetCompanyWalletsByChain : public FVyQuery
{
	GENERATED_BODY()

	/** Pagination filter for the response */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyPageableDto PageableDto;
	/** This flag indicates to include the balance of company minter wallets in the response or not. Note that setting it to `true` will impact the endpoint's response time if you have too many company minter wallets. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeBalance;
};

/**
* Response Parameters [FVyGetCompanyWalletsByChainResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetCompanyWalletsByChainResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyCompanyWalletBalanceDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetCompanyWalletsByChainCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetCompanyWalletsByChainCompleteBP, FVyGetCompanyWalletsByChainResponse, Result);
