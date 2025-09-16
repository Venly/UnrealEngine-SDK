#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyDeployedErc20ContractDto.h"
#include "VyGetDeployedErc20Contract_Token.generated.h"

/**
* Response Parameters [FVyGetDeployedErc20ContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetDeployedErc20ContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyDeployedErc20ContractDto Result;
};

/**
* OnComplete Delegate [FVyOnGetDeployedErc20ContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetDeployedErc20ContractCompleteBP, FVyGetDeployedErc20ContractResponse, Result);
