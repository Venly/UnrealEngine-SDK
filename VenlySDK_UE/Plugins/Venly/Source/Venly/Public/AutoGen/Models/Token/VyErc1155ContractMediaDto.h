#pragma once
#include "Models/VyCoreModels.h"
#include "VyErc1155ContractMediaDto.generated.h"

/**
* Model [FVyErc1155ContractMediaDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155ContractMediaDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Value;

};

/**
* Class Reference [UVyErc1155ContractMediaDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155ContractMediaDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155ContractMediaDtoRef* ToObject(const FVyErc1155ContractMediaDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155ContractMediaDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155ContractMediaDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155ContractMediaDto Data{};
};
