#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyTransactionSignatureDto.h"
#include "VySignSignatureById_TransactionSignature_Wallet.generated.h"

/**
* Request Parameters [FVySignSignatureById_TransactionSignatureRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignSignatureById_TransactionSignatureRequest : public FVyDTO
{
	GENERATED_BODY()

};

/**
* Class Reference [UVySignSignatureById_TransactionSignatureRequestRef]
*/
UCLASS()
class VENLY_API UVySignSignatureById_TransactionSignatureRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySignSignatureById_TransactionSignatureRequestRef* ToObject(const FVySignSignatureById_TransactionSignatureRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySignSignatureById_TransactionSignatureRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySignSignatureById_TransactionSignatureRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySignSignatureById_TransactionSignatureRequest Data{};
};

/**
* Response Parameters [FVySignSignatureById_TransactionSignatureResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignSignatureById_TransactionSignatureResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionSignatureDto Result;
};

/**
* OnComplete Delegate [FVyOnSignSignatureById_TransactionSignatureCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnSignSignatureById_TransactionSignatureCompleteBP, FVySignSignatureById_TransactionSignatureResponse, Result);
