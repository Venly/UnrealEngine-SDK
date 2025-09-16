#pragma once
#include "Models/VyCoreModels.h"
#include "VyErc1155TokenMediaDto.generated.h"

/**
* Model [FVyErc1155TokenMediaDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenMediaDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Media;

};

/**
* Class Reference [UVyErc1155TokenMediaDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenMediaDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenMediaDtoRef* ToObject(const FVyErc1155TokenMediaDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenMediaDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenMediaDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenMediaDto Data{};
};
