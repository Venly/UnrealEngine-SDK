#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "VyTransactionResultDto.generated.h"

/**
* Model [FVyTransactionResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyTransactionResultDto : public FVyDTO
{
	GENERATED_BODY()

	/** The transaction `ID` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** The transaction hash */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	/** An object with additional transaction details */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken TransactionDetails;

};

/**
* Class Reference [UVyTransactionResultDtoRef]
*/
UCLASS()
class VENLY_API UVyTransactionResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyTransactionResultDtoRef* ToObject(const FVyTransactionResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyTransactionResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyTransactionResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyTransactionResultDto Data{};
};
