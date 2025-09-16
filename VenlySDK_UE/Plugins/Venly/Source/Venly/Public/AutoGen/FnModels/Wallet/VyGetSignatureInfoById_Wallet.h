#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VySignatureInfoDto.h"
#include "VyGetSignatureInfoById_Wallet.generated.h"

/**
* Response Parameters [FVyGetSignatureInfoByIdResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetSignatureInfoByIdResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVySignatureInfoDto Result;
};

/**
* OnComplete Delegate [FVyOnGetSignatureInfoByIdCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetSignatureInfoByIdCompleteBP, FVyGetSignatureInfoByIdResponse, Result);
