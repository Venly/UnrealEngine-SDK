#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyValidateWalletResultDto.h"
#include "VyValidateWallet_Wallet.generated.h"

/**
* Response Parameters [FVyValidateWalletResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyValidateWalletResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyValidateWalletResultDto Result;
};

/**
* OnComplete Delegate [FVyOnValidateWalletCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnValidateWalletCompleteBP, FVyValidateWalletResponse, Result);
