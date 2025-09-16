#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyDeleteErc1155TokenAnimationUrls_Token.generated.h"

/**
* Response Parameters [FVyDeleteErc1155TokenAnimationUrlsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyDeleteErc1155TokenAnimationUrlsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnDeleteErc1155TokenAnimationUrlsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnDeleteErc1155TokenAnimationUrlsCompleteBP, FVyDeleteErc1155TokenAnimationUrlsResponse, Result);
