#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenContractMetadataDto.h"
#include "VyGetErc1155ContractMetadata_Token.generated.h"

/**
* Response Parameters [FVyGetErc1155ContractMetadataResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155ContractMetadataResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155TokenContractMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155ContractMetadataCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155ContractMetadataCompleteBP, FVyGetErc1155ContractMetadataResponse, Result);
