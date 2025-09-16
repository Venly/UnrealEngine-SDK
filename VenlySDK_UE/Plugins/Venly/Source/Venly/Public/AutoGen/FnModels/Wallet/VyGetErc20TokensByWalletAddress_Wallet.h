#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptStringArray.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Wallet/VyErc20TokenDto.h"
#include "VyGetErc20TokensByWalletAddress_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetErc20TokensByWalletAddress : public FVyQuery
{
	GENERATED_BODY()

	/**  Filter results by specific token contract addresses. Accepts multiple addresses to retrieve balances for multiple tokens in a single request. If omitted, returns balances for all tokens */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStringArray TokenAddress;
	/** Include tokens with zero balances in the response (when false, only returns tokens with positive balances) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool All;
	/** Include tokens flagged as potential spam or scam tokens in the response */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludePossibleSpam;
};

/**
* Response Parameters [FVyGetErc20TokensByWalletAddressResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc20TokensByWalletAddressResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyErc20TokenDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetErc20TokensByWalletAddressCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc20TokensByWalletAddressCompleteBP, FVyGetErc20TokensByWalletAddressResponse, Result);
