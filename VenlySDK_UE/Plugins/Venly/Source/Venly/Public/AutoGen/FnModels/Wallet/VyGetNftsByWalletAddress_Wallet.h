#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptStringArray.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Wallet/VyNftDto.h"
#include "VyGetNftsByWalletAddress_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetNftsByWalletAddress : public FVyQuery
{
	GENERATED_BODY()

	/** When set, the result will only contain tokens of these NFT contract addresses. Multiple values can be set. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStringArray ContractAddresses;
	/** Boolean flag which indicates to show the NSFW NFTs in the response body or not. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeNsfw;
	/** Indication to include possible spam NFTs in the response body or not. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludePossibleSpam;

	virtual bool HasQueryLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetQueryLUT() const override;
};

/**
* Response Parameters [FVyGetNftsByWalletAddressResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetNftsByWalletAddressResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyNftDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetNftsByWalletAddressCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetNftsByWalletAddressCompleteBP, FVyGetNftsByWalletAddressResponse, Result);
