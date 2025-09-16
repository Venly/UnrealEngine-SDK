#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyDeployedErc1155ContractDto.h"
#include "VyGetDeployedErc1155Contract_Token.generated.h"

/**
* Response Parameters [FVyGetDeployedErc1155ContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetDeployedErc1155ContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyDeployedErc1155ContractDto Result;
};

/**
* OnComplete Delegate [FVyOnGetDeployedErc1155ContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetDeployedErc1155ContractCompleteBP, FVyGetDeployedErc1155ContractResponse, Result);
