#pragma once
#include "Models/VyCoreModels.h"
#include "VyContractEncodeResultDto.generated.h"

/**
* Model [FVyContractEncodeResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyContractEncodeResultDto : public FVyDTO
{
	GENERATED_BODY()

	/** The encoded data of the contract function call */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Data;

};

/**
* Class Reference [UVyContractEncodeResultDtoRef]
*/
UCLASS()
class VENLY_API UVyContractEncodeResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyContractEncodeResultDtoRef* ToObject(const FVyContractEncodeResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyContractEncodeResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyContractEncodeResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyContractEncodeResultDto Data{};
};
