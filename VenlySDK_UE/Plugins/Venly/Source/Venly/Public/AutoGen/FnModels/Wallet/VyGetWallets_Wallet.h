#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Models/Wallet/VyWalletDto.h"
#include "VyGetWallets_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetWallets : public FVyQuery
{
	GENERATED_BODY()

	/** Filter wallets by specific blockchain network */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Chain;
	/** Indicates whether or not to include the wallet's of your sub-users in the result. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeUsers;
	/** Filter by exact wallet address on the blockchain */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Address;
	/** Include archived wallets in the results (excluded by default) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool Archived;
	/** Include current balance information in the response (may impact performance) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeBalance;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool Linkable;
	/** Filter wallets by user `UUID` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString UserId;
	/** The name of the parameter that you want to sort on */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SortOn;
	/** Indication to sort in ascending or descending order */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SortOrder;
	/** The current page number */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Page;
	/** The number of items per page */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Size;
	/** Identifier to fetch a single or group of wallets */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Identifier;
	/** Pass the company ID to fetch all the wallets linked to the company. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Owner;

	virtual bool HasQueryLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetQueryLUT() const override;
};

/**
* Response Parameters [FVyGetWalletsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetWalletsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyWalletDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetWalletsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetWalletsCompleteBP, FVyGetWalletsResponse, Result);
