#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "VyConfirmTransactionResultDto.generated.h"

/**
* Model [FVyConfirmTransactionResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyConfirmTransactionResultDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime ExpiresAt;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedAt;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken TransactionRequest;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TransactionHash;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString OriginId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ReplacedBy;

};

/**
* Class Reference [UVyConfirmTransactionResultDtoRef]
*/
UCLASS()
class VENLY_API UVyConfirmTransactionResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyConfirmTransactionResultDtoRef* ToObject(const FVyConfirmTransactionResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyConfirmTransactionResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyConfirmTransactionResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyConfirmTransactionResultDto Data{};
};
