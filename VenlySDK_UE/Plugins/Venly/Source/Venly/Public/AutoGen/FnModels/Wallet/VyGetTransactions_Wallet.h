#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptStringArray.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Models/Wallet/VyTransactionDto.h"
#include "VyGetTransactions_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetTransactions : public FVyQuery
{
	GENERATED_BODY()

	/** Filter the results based on the transaction's current status */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStringArray Statuses;
	/** Filter the transactions by your users with `userId` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString UserId;
	/** Boolean flag to indicate whether to show your users in the result or not */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeUsers;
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
* Response Parameters [FVyGetTransactionsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetTransactionsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyTransactionDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetTransactionsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetTransactionsCompleteBP, FVyGetTransactionsResponse, Result);
