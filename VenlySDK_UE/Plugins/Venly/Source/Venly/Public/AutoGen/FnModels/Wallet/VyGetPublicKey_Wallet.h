#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VySecuritySpecificationDto.h"
#include "VyGetPublicKey_Wallet.generated.h"

/**
* Response Parameters [FVyGetPublicKeyResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetPublicKeyResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVySecuritySpecificationDto Result;
};

/**
* OnComplete Delegate [FVyOnGetPublicKeyCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetPublicKeyCompleteBP, FVyGetPublicKeyResponse, Result);
