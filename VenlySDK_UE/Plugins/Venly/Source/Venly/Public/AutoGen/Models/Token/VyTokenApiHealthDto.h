#pragma once
#include "Models/VyCoreModels.h"
#include "VyTokenApiHealthDto.generated.h"

/**
* Model [FVyTokenApiHealthDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyTokenApiHealthDto : public FVyDTO
{
	GENERATED_BODY()

	/** Indicates the status of the API service as either `UP` or `DOWN`. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Status;

};

/**
* Class Reference [UVyTokenApiHealthDtoRef]
*/
UCLASS()
class VENLY_API UVyTokenApiHealthDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyTokenApiHealthDtoRef* ToObject(const FVyTokenApiHealthDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyTokenApiHealthDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyTokenApiHealthDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyTokenApiHealthDto Data{};
};
