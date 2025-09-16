#pragma once
#include "Models/VyCoreModels.h"
#include "VyWalletApiHealthDto.generated.h"

/**
* Model [FVyWalletApiHealthDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyWalletApiHealthDto : public FVyDTO
{
	GENERATED_BODY()

	/** Indicates the status of API services as either `UP` or `DOWN`. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Status;

};

/**
* Class Reference [UVyWalletApiHealthDtoRef]
*/
UCLASS()
class VENLY_API UVyWalletApiHealthDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyWalletApiHealthDtoRef* ToObject(const FVyWalletApiHealthDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyWalletApiHealthDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyWalletApiHealthDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyWalletApiHealthDto Data{};
};
