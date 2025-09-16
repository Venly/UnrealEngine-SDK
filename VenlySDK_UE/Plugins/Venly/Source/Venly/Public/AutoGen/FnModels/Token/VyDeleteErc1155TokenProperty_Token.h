#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyDeleteErc1155TokenProperty_Token.generated.h"

/**
* Response Parameters [FVyDeleteErc1155TokenPropertyResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyDeleteErc1155TokenPropertyResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnDeleteErc1155TokenPropertyCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnDeleteErc1155TokenPropertyCompleteBP, FVyDeleteErc1155TokenPropertyResponse, Result);
