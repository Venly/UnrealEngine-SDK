#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyTransactionStatusDto.h"
#include "VyGetTransactionStatus_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetTransactionStatus : public FVyQuery
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Endpoint;
};

/**
* Response Parameters [FVyGetTransactionStatusResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetTransactionStatusResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionStatusDto Result;
};

/**
* OnComplete Delegate [FVyOnGetTransactionStatusCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetTransactionStatusCompleteBP, FVyGetTransactionStatusResponse, Result);
