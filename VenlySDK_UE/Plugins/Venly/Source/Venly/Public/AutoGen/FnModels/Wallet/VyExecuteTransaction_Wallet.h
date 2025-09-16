#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBuildTransactionRequestVariant.h"
#include "Autogen/Models/Wallet/VyTransactionResultDto.h"
#include "VyExecuteTransaction_Wallet.generated.h"

/**
* Request Parameters [FVyExecuteTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExecuteTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildTransactionRequestVariant TransactionRequest;

};

/**
* Class Reference [UVyExecuteTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyExecuteTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyExecuteTransactionRequestRef* ToObject(const FVyExecuteTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyExecuteTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyExecuteTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyExecuteTransactionRequest Data{};
};

/**
* Response Parameters [FVyExecuteTransactionResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExecuteTransactionResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnExecuteTransactionCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnExecuteTransactionCompleteBP, FVyExecuteTransactionResponse, Result);
