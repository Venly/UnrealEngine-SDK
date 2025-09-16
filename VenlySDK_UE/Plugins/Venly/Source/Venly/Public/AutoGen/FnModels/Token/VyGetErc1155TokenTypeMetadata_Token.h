#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyGetErc1155TokenTypeMetadata_Token.generated.h"

/**
* Response Parameters [FVyGetErc1155TokenTypeMetadataResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetErc1155TokenTypeMetadataResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnGetErc1155TokenTypeMetadataCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetErc1155TokenTypeMetadataCompleteBP, FVyGetErc1155TokenTypeMetadataResponse, Result);
