#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Wallet/VyNftContractDto.h"
#include "VyGetNftContract_Wallet.generated.h"

/**
* Optional Query options to filter the operation results
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyQuery_GetNftContract : public FVyQuery
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool ForceUpdate;

	virtual bool HasQueryLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetQueryLUT() const override;
};

/**
* Response Parameters [FVyGetNftContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetNftContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyNftContractDto Result;
};

/**
* OnComplete Delegate [FVyOnGetNftContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetNftContractCompleteBP, FVyGetNftContractResponse, Result);
