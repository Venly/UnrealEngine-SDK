#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyStorageDto.generated.h"

/**
* Model [FVyStorageDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyStorageDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Location;

};

/**
* Class Reference [UVyStorageDtoRef]
*/
UCLASS()
class VENLY_API UVyStorageDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyStorageDtoRef* ToObject(const FVyStorageDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyStorageDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyStorageDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyStorageDto Data{};
};
