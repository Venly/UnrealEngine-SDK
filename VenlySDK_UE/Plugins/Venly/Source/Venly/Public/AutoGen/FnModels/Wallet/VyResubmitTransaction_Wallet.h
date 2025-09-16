#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyTransactionResultDto.h"
#include "VyResubmitTransaction_Wallet.generated.h"

/**
* Request Parameters [FVyResubmitTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyResubmitTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	/** This is the blockchain of the transaction you want to resubmit. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The `transactionHash` which can be found in the response body when you initially executed the transaction. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString TransactionHash;

	virtual ~FVyResubmitTransactionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyResubmitTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyResubmitTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyResubmitTransactionRequestRef* ToObject(const FVyResubmitTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyResubmitTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyResubmitTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyResubmitTransactionRequest Data{};
};

/**
* Response Parameters [FVyResubmitTransactionResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyResubmitTransactionResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnResubmitTransactionCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnResubmitTransactionCompleteBP, FVyResubmitTransactionResponse, Result);
