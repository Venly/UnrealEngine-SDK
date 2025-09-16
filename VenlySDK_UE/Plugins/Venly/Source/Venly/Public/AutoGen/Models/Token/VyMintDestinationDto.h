#pragma once
#include "Models/VyCoreModels.h"
#include "VyMintDestinationDto.generated.h"

/**
* Details of the transaction destination.
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMintDestinationDto : public FVyDTO
{
	GENERATED_BODY()

	/** Destination wallet address. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	/** Amount sent to the destination. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") float Amount;

};

/**
* Class Reference [UVyMintDestinationDtoRef]
*/
UCLASS()
class VENLY_API UVyMintDestinationDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMintDestinationDtoRef* ToObject(const FVyMintDestinationDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMintDestinationDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMintDestinationDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMintDestinationDto Data{};
};
