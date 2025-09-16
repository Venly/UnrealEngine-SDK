#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyWalletNativeBalanceDto.h"
#include "VyGetNativeBalanceByWalletAddress_Wallet.generated.h"

/**
* Response Parameters [FVyGetNativeBalanceByWalletAddressResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetNativeBalanceByWalletAddressResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletNativeBalanceDto Result;
};

/**
* OnComplete Delegate [FVyOnGetNativeBalanceByWalletAddressCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetNativeBalanceByWalletAddressCompleteBP, FVyGetNativeBalanceByWalletAddressResponse, Result);
