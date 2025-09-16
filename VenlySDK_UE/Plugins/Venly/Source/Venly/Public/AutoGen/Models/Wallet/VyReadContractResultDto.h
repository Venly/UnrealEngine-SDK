#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "VyReadContractResultDto.generated.h"

/**
* Model [FVyReadContractResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyReadContractResultDto : public FVyDTO
{
	GENERATED_BODY()

	/** The type of the response value from the contract read */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	/** The response value from the contract read */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Value;

};

/**
* Class Reference [UVyReadContractResultDtoRef]
*/
UCLASS()
class VENLY_API UVyReadContractResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyReadContractResultDtoRef* ToObject(const FVyReadContractResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyReadContractResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyReadContractResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyReadContractResultDto Data{};
};
