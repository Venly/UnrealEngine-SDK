#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155ContractDto.h"
#include "VyGetErc1155Contract_Token.generated.h"

/**
* Response Parameters [FVyGetErc1155ContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155ContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155ContractDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155ContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155ContractCompleteBP, FVyGetErc1155ContractResponse, Result);
