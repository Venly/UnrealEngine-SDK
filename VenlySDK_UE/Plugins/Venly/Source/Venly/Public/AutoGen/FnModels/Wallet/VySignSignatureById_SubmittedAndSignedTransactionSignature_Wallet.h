#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VySubmittedAndSignedTransactionSignatureDto.h"
#include "VySignSignatureById_SubmittedAndSignedTransactionSignature_Wallet.generated.h"

/**
* Request Parameters [FVySignSignatureById_SubmittedAndSignedTransactionSignatureRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignSignatureById_SubmittedAndSignedTransactionSignatureRequest : public FVyDTO
{
	GENERATED_BODY()

};

/**
* Class Reference [UVySignSignatureById_SubmittedAndSignedTransactionSignatureRequestRef]
*/
UCLASS()
class VENLY_API UVySignSignatureById_SubmittedAndSignedTransactionSignatureRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySignSignatureById_SubmittedAndSignedTransactionSignatureRequestRef* ToObject(const FVySignSignatureById_SubmittedAndSignedTransactionSignatureRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySignSignatureById_SubmittedAndSignedTransactionSignatureRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySignSignatureById_SubmittedAndSignedTransactionSignatureRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySignSignatureById_SubmittedAndSignedTransactionSignatureRequest Data{};
};

/**
* Response Parameters [FVySignSignatureById_SubmittedAndSignedTransactionSignatureResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignSignatureById_SubmittedAndSignedTransactionSignatureResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVySubmittedAndSignedTransactionSignatureDto Result;
};

/**
* OnComplete Delegate [FVyOnSignSignatureById_SubmittedAndSignedTransactionSignatureCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnSignSignatureById_SubmittedAndSignedTransactionSignatureCompleteBP, FVySignSignatureById_SubmittedAndSignedTransactionSignatureResponse, Result);
