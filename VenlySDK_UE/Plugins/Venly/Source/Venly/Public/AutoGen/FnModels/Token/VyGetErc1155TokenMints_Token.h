#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptStringArray.h"
#include "Autogen/Optionals/VyOptDateTime.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Models/Token/VyErc1155TokenMintInfoDto.h"
#include "VyGetErc1155TokenMints_Token.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetErc1155TokenMints : public FVyQuery
{
	GENERATED_BODY()

	/** Query token mints linked to your company by specifying the company ID */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString CompanyId;
	/** Filter results by destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString DestinationAddress;
	/** Filter the results based on `mintId`. Multiple mintIds can be added. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStringArray MintIds;
	/** Filter the results by the token mint status. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Status;
	/** Filter the results by the contract address. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ContractAddress;
	/** Indicating the start time of the interval in which the token mint request was created */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptDateTime CreatedOnFrom;
	/** Indicating the end time of the interval in which the token mint request was created */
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
* Response Parameters [FVyGetErc1155TokenMintsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155TokenMintsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyErc1155TokenMintInfoDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155TokenMintsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155TokenMintsCompleteBP, FVyGetErc1155TokenMintsResponse, Result);
