#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyHederaNonFungibleAllowanceDto.h"
#include "VyGetTokenAllowancesForHedera_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetTokenAllowancesForHedera : public FVyQuery
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Spender;
};

/**
* Response Parameters [FVyGetTokenAllowancesForHederaResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetTokenAllowancesForHederaResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyHederaNonFungibleAllowanceDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetTokenAllowancesForHederaCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetTokenAllowancesForHederaCompleteBP, FVyGetTokenAllowancesForHederaResponse, Result);
