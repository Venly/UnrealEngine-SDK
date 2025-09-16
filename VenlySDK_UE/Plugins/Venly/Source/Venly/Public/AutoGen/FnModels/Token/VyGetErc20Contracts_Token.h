#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Token/VyErc20TokenContractDto.h"
#include "VyGetErc20Contracts_Token.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetErc20Contracts : public FVyQuery
{
	GENERATED_BODY()

	/** Query contracts linked to your company by specifying the company ID */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString CompanyId;
};

/**
* Response Parameters [FVyGetErc20ContractsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc20ContractsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyErc20TokenContractDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetErc20ContractsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc20ContractsCompleteBP, FVyGetErc20ContractsResponse, Result);
