#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyGetErc1155TokenMetadata_Token.generated.h"

/**
* Response Parameters [FVyGetErc1155TokenMetadataResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155TokenMetadataResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155TokenMetadataCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155TokenMetadataCompleteBP, FVyGetErc1155TokenMetadataResponse, Result);
