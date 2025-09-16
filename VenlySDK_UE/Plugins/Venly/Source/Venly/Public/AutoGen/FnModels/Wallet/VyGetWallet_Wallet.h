#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Wallet/VyWalletDto.h"
#include "VyGetWallet_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetWallet : public FVyQuery
{
	GENERATED_BODY()

	/** This flag indicates to include the wallet balance or not. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeBalance;
};

/**
* Response Parameters [FVyGetWalletResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetWalletResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletDto Result;
};

/**
* OnComplete Delegate [FVyOnGetWalletCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetWalletCompleteBP, FVyGetWalletResponse, Result);
