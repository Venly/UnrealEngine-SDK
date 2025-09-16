#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptStringArray.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptDateTime.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Models/Token/VyErc20TokenMintSummaryDto.h"
#include "VyGetErc20TokenMints_Token.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetErc20TokenMints : public FVyQuery
{
	GENERATED_BODY()

	/** Filter results by `mintId`. Multiple mintIds can be added */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStringArray MintIds;
	/** Filter results by status of mints */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Status;
	/** Filter results by contract address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ContractAddress;
	/** Filter results by the destination wallet address. Partial match also works. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString DestinationAddress;
	/** Query token mints linked to your company by specifying the company ID */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString CompanyId;
	/** Filter results by the start time of the interval in which the token mint request was created */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptDateTime CreatedOnFrom;
	/** Filter results by the end time of the interval in which the token mint request was created */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptDateTime CreatedOnTo;
	/** The name of the parameter that you want to sort on */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString SortOn;
	/** Indication to sort in ascending or descending order */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SortOrder;
	/** The current page number */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Page;
	/** Number of items per page */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Size;
};

/**
* Response Parameters [FVyGetErc20TokenMintsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc20TokenMintsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyErc20TokenMintSummaryDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetErc20TokenMintsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc20TokenMintsCompleteBP, FVyGetErc20TokenMintsResponse, Result);
