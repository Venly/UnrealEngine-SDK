#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyPageableDto.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Token/VyCompanyWalletBalanceDto.h"
#include "VyGetCompanyWallets_Token.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetCompanyWallets : public FVyQuery
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyPageableDto PageableDto;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeBalance;
};

/**
* Response Parameters [FVyGetCompanyWalletsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetCompanyWalletsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyCompanyWalletBalanceDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetCompanyWalletsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetCompanyWalletsCompleteBP, FVyGetCompanyWalletsResponse, Result);
