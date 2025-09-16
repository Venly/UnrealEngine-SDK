#pragma once
#include "Models/VyCoreModels.h"
#include "VyPayApiHealthDto.generated.h"

/**
* Model [FVyPayApiHealthDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyPayApiHealthDto : public FVyDTO
{
	GENERATED_BODY()

	/** Indicates the status of API services as either `UP` or `DOWN`. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Status;

};

/**
* Class Reference [UVyPayApiHealthDtoRef]
*/
UCLASS()
class VENLY_API UVyPayApiHealthDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyPayApiHealthDtoRef* ToObject(const FVyPayApiHealthDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyPayApiHealthDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyPayApiHealthDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyPayApiHealthDto Data{};
};
