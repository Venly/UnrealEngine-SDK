#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyUserDto.h"
#include "VyGetUser_Wallet.generated.h"

/**
* Response Parameters [FVyGetUserResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetUserResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyUserDto Result;
};

/**
* OnComplete Delegate [FVyOnGetUserCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetUserCompleteBP, FVyGetUserResponse, Result);
