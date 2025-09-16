#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenMintDto.h"
#include "VyGetSuiTokenMint_Token.generated.h"

/**
* Response Parameters [FVyGetSuiTokenMintResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetSuiTokenMintResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155TokenMintDto Result;
};

/**
* OnComplete Delegate [FVyOnGetSuiTokenMintCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetSuiTokenMintCompleteBP, FVyGetSuiTokenMintResponse, Result);
