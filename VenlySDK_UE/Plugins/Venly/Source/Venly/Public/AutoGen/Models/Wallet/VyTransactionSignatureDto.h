#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyTransactionSignatureDto.generated.h"

/**
* Signed transaction ready for broadcast to the blockchain network
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyTransactionSignatureDto : public FVyDTO
{
	GENERATED_BODY()

	/** Serialized signed transaction data ready for network broadcast */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SignedTransaction;
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("TRANSACTION_SIGNATURE")};

};

/**
* Class Reference [UVyTransactionSignatureDtoRef]
*/
UCLASS()
class VENLY_API UVyTransactionSignatureDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyTransactionSignatureDtoRef* ToObject(const FVyTransactionSignatureDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyTransactionSignatureDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyTransactionSignatureDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyTransactionSignatureDto Data{};
};
