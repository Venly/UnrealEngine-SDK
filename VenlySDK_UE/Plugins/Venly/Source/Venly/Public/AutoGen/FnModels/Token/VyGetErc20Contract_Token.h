#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc20TokenContractDto.h"
#include "VyGetErc20Contract_Token.generated.h"

/**
* Response Parameters [FVyGetErc20ContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc20ContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc20TokenContractDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc20ContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc20ContractCompleteBP, FVyGetErc20ContractResponse, Result);
