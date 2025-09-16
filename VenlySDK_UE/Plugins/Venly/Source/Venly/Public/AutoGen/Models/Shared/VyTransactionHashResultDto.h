#pragma once
#include "Models/VyCoreModels.h"
#include "VyTransactionHashResultDto.generated.h"

/**
* Model [FVyTransactionHashResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyTransactionHashResultDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;

};

/**
* Class Reference [UVyTransactionHashResultDtoRef]
*/
UCLASS()
class VENLY_API UVyTransactionHashResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyTransactionHashResultDtoRef* ToObject(const FVyTransactionHashResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyTransactionHashResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyTransactionHashResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyTransactionHashResultDto Data{};
};
