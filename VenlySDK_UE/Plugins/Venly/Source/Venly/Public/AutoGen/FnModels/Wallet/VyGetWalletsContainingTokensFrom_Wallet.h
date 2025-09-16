#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyWalletBalanceDto.h"
#include "VyGetWalletsContainingTokensFrom_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetWalletsContainingTokensFrom : public FVyQuery
{
	GENERATED_BODY()

	/** The current page number */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Page;
	/** The number of items per page */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Size;
	/** The name of the parameter that you want to sort on */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SortOn;
	/** Indication to sort in ascending or descending order */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SortOrder;
};

/**
* Response Parameters [FVyGetWalletsContainingTokensFromResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetWalletsContainingTokensFromResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletBalanceDto Result;
};

/**
* OnComplete Delegate [FVyOnGetWalletsContainingTokensFromCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetWalletsContainingTokensFromCompleteBP, FVyGetWalletsContainingTokensFromResponse, Result);
