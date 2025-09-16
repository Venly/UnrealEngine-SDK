#pragma once
#include "Models/VyCoreModels.h"
#include "VyErc1155ContractRoyaltiesDto.generated.h"

/**
* Model [FVyErc1155ContractRoyaltiesDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155ContractRoyaltiesDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") float Percentage;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Receiver;

};

/**
* Class Reference [UVyErc1155ContractRoyaltiesDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155ContractRoyaltiesDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155ContractRoyaltiesDtoRef* ToObject(const FVyErc1155ContractRoyaltiesDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155ContractRoyaltiesDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155ContractRoyaltiesDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155ContractRoyaltiesDto Data{};
};
