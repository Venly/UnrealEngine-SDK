#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyWalletNativeBalanceDto.h"
#include "VyGetNativeBalanceByWalletId_Wallet.generated.h"

/**
* Response Parameters [FVyGetNativeBalanceByWalletIdResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetNativeBalanceByWalletIdResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletNativeBalanceDto Result;
};

/**
* OnComplete Delegate [FVyOnGetNativeBalanceByWalletIdCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetNativeBalanceByWalletIdCompleteBP, FVyGetNativeBalanceByWalletIdResponse, Result);
