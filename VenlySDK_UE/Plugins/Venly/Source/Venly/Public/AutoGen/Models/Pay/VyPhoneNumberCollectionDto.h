#pragma once
#include "Models/VyCoreModels.h"
#include "VyPhoneNumberCollectionDto.generated.h"

/**
* Model [FVyPhoneNumberCollectionDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyPhoneNumberCollectionDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Enabled;

};

/**
* Class Reference [UVyPhoneNumberCollectionDtoRef]
*/
UCLASS()
class VENLY_API UVyPhoneNumberCollectionDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyPhoneNumberCollectionDtoRef* ToObject(const FVyPhoneNumberCollectionDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyPhoneNumberCollectionDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyPhoneNumberCollectionDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyPhoneNumberCollectionDto Data{};
};
