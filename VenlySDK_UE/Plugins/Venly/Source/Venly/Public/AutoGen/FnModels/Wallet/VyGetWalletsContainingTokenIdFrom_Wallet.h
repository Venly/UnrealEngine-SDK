#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyWalletBalanceDto.h"
#include "VyGetWalletsContainingTokenIdFrom_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetWalletsContainingTokenIdFrom : public FVyQuery
{
	GENERATED_BODY()

	/** The current page number */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Page;
	/** The number of items per page */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Size;
	/** Name of the parameter to sort on */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SortOn;
	/** Indication to sort in ascending or descending order */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SortOrder;
};

/**
* Response Parameters [FVyGetWalletsContainingTokenIdFromResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetWalletsContainingTokenIdFromResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletBalanceDto Result;
};

/**
* OnComplete Delegate [FVyOnGetWalletsContainingTokenIdFromCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetWalletsContainingTokenIdFromCompleteBP, FVyGetWalletsContainingTokenIdFromResponse, Result);
