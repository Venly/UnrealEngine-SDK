#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyTransactionResultDto.h"
#include "VyCancelTransaction_Wallet.generated.h"

/**
* Request Parameters [FVyCancelTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCancelTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	/** This is the blockchain of the transaction you want to cancel. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The `transactionHash` which can be found in the response body when you initially executed the transaction. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString TransactionHash;

	virtual ~FVyCancelTransactionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCancelTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyCancelTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCancelTransactionRequestRef* ToObject(const FVyCancelTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCancelTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCancelTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCancelTransactionRequest Data{};
};

/**
* Response Parameters [FVyCancelTransactionResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCancelTransactionResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCancelTransactionCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCancelTransactionCompleteBP, FVyCancelTransactionResponse, Result);
