#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyWalletEventDto.h"
#include "VyGetWalletEvents_Wallet.generated.h"

/**
* Response Parameters [FVyGetWalletEventsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetWalletEventsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyWalletEventDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetWalletEventsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetWalletEventsCompleteBP, FVyGetWalletEventsResponse, Result);
