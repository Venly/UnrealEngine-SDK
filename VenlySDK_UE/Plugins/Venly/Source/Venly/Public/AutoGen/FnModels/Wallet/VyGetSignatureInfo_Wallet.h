#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptStringArray.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Wallet/VySignatureInfoDto.h"
#include "VyGetSignatureInfo_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetSignatureInfo : public FVyQuery
{
	GENERATED_BODY()

	/** Filter the results by the signature status. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStringArray Status;
	/** The current page number */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Page;
	/** The number of items per page */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Size;
	/** Name of the parameter to sort on */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SortOn;
	/** Indication to sort in ascending or descending order */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SortOrder;
	/** Boolean flag to indicate whether to show your users in the result or not */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeUsers;
	/** Filter the signatures by your users with `userId` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString UserId;
};

/**
* Response Parameters [FVyGetSignatureInfoResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetSignatureInfoResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVySignatureInfoDto Result;
};

/**
* OnComplete Delegate [FVyOnGetSignatureInfoCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetSignatureInfoCompleteBP, FVyGetSignatureInfoResponse, Result);
