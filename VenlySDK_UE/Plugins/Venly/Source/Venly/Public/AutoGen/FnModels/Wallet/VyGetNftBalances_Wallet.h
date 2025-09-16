#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptStringArray.h"
#include "Autogen/Models/Wallet/VyNftBalanceDto.h"
#include "VyGetNftBalances_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetNftBalances : public FVyQuery
{
	GENERATED_BODY()

	/** Indication to include possible spam NFTs in the response body or not. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludePossibleSpam;
	/** Boolean flag which indicates to show the NSFW NFTs in the response body or not. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeNsfw;
	/** Filter results based on the user `ID`. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString UserId;
	/** Boolean flag to include the users who hold the NFT or not */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeUsers;
	/** The blockchain to filter and retrieve NFTs by */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStringArray Chain;

	virtual bool HasQueryLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetQueryLUT() const override;
};

/**
* Response Parameters [FVyGetNftBalancesResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetNftBalancesResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyNftBalanceDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetNftBalancesCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetNftBalancesCompleteBP, FVyGetNftBalancesResponse, Result);
