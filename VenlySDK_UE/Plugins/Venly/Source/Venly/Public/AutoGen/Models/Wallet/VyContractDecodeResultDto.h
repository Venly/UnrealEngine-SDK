#pragma once
#include "Models/VyCoreModels.h"
#include "VyContractDecodeResultDto.generated.h"

/**
* Model [FVyContractDecodeResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyContractDecodeResultDto : public FVyDTO
{
	GENERATED_BODY()

	/** The type of the response value from the contract read */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	/** The response value from the contract read */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Value;

};

/**
* Class Reference [UVyContractDecodeResultDtoRef]
*/
UCLASS()
class VENLY_API UVyContractDecodeResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyContractDecodeResultDtoRef* ToObject(const FVyContractDecodeResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyContractDecodeResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyContractDecodeResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyContractDecodeResultDto Data{};
};
