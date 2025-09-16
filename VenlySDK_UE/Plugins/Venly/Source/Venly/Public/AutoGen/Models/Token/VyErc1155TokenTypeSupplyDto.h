#pragma once
#include "Models/VyCoreModels.h"
#include "VyErc1155TokenTypeSupplyDto.generated.h"

/**
* Model [FVyErc1155TokenTypeSupplyDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenTypeSupplyDto : public FVyDTO
{
	GENERATED_BODY()

	/** The current quantity of tokens minted. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Current;
	/** The quantity of tokens that are pending/ being minted. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Pending;
	/** The maximum quantity of tokens allowed to be minted. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Max;

};

/**
* Class Reference [UVyErc1155TokenTypeSupplyDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenTypeSupplyDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenTypeSupplyDtoRef* ToObject(const FVyErc1155TokenTypeSupplyDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenTypeSupplyDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenTypeSupplyDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenTypeSupplyDto Data{};
};
