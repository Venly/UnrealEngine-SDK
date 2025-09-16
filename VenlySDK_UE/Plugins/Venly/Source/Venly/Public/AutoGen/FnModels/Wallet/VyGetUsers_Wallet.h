#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Wallet/VyUserDto.h"
#include "VyGetUsers_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetUsers : public FVyQuery
{
	GENERATED_BODY()

	/** The current page number */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Page;
	/** The number of items per page */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Size;
	/** Filter your users based on reference identifier */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Reference;
	/** Whether to include signing method details in the response */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IncludeSigningMethods;
	/**  Filter users by company owner using the company UUID */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Owner;
};

/**
* Response Parameters [FVyGetUsersResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetUsersResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyUserDto> Result;
};

/**
* OnComplete Delegate [FVyOnGetUsersCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetUsersCompleteBP, FVyGetUsersResponse, Result);
