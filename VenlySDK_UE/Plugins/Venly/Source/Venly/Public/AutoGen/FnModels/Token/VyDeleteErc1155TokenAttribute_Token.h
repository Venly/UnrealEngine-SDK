#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyDeleteErc1155TokenAttribute_Token.generated.h"

/**
* Response Parameters [FVyDeleteErc1155TokenAttributeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyDeleteErc1155TokenAttributeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnDeleteErc1155TokenAttributeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnDeleteErc1155TokenAttributeCompleteBP, FVyDeleteErc1155TokenAttributeResponse, Result);
