#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyDeployedErc1155ContractDto.h"
#include "VyGetDeployedSuiContract_Token.generated.h"

/**
* Response Parameters [FVyGetDeployedSuiContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetDeployedSuiContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyDeployedErc1155ContractDto Result;
};

/**
* OnComplete Delegate [FVyOnGetDeployedSuiContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetDeployedSuiContractCompleteBP, FVyGetDeployedSuiContractResponse, Result);
