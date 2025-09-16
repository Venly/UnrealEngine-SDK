#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyWalletApiHealthDto.h"
#include "VyCheckHealthWalletApi_Wallet.generated.h"

/**
* Response Parameters [FVyCheckHealthWalletApiResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCheckHealthWalletApiResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletApiHealthDto Result;
};

/**
* OnComplete Delegate [FVyOnCheckHealthWalletApiCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCheckHealthWalletApiCompleteBP, FVyCheckHealthWalletApiResponse, Result);
