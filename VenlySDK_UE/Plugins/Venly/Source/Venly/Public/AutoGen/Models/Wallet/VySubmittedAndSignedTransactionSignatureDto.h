#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Misc/VyOptJsonToken.h"
#include "VySubmittedAndSignedTransactionSignatureDto.generated.h"

/**
* Transaction that has been signed and automatically submitted to the blockchain network
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySubmittedAndSignedTransactionSignatureDto : public FVyDTO
{
	GENERATED_BODY()

	/** Serialized signed transaction data that was submitted */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SignedTransaction;
	/** Hash of the submitted transaction for tracking on-chain status */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString TransactionHash;
	/** Additional transaction metadata and network response details */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken TransactionDetails;
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("SUBMITTED_AND_SIGNED_TRANSACTION_SIGNATURE")};

};

/**
* Class Reference [UVySubmittedAndSignedTransactionSignatureDtoRef]
*/
UCLASS()
class VENLY_API UVySubmittedAndSignedTransactionSignatureDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySubmittedAndSignedTransactionSignatureDtoRef* ToObject(const FVySubmittedAndSignedTransactionSignatureDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySubmittedAndSignedTransactionSignatureDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySubmittedAndSignedTransactionSignatureDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySubmittedAndSignedTransactionSignatureDto Data{};
};
