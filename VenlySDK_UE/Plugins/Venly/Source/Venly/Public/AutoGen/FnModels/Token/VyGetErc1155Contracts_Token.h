#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Token/VyErc1155ContractDto.h"
#include "VyGetErc1155Contracts_Token.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetErc1155Contracts : public FVyQuery
{
	GENERATED_BODY()

	/** Query contracts linked to your company by specifying the company ID */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString CompanyId;
};

/**
* Response Parameters [FVyGetErc1155ContractsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155ContractsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyErc1155ContractDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155ContractsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155ContractsCompleteBP, FVyGetErc1155ContractsResponse, Result);
