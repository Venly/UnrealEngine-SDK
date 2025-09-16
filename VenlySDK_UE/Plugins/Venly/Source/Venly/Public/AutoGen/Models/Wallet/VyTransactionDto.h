#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "VyTransactionDto.generated.h"

/**
* Model [FVyTransactionDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyTransactionDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime ExpiresAt;
	/** The date-time when the transaction was created */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedAt;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken TransactionRequest;
	/** The transaction hash */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString OriginId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ReplacedBy;

};

/**
* Class Reference [UVyTransactionDtoRef]
*/
UCLASS()
class VENLY_API UVyTransactionDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyTransactionDtoRef* ToObject(const FVyTransactionDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyTransactionDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyTransactionDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyTransactionDto Data{};
};
