#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyErc1155TokenAttributeDto.generated.h"

/**
* Model [FVyErc1155TokenAttributeDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenAttributeDto : public FVyDTO
{
	GENERATED_BODY()

	/** The stats section is used to display certain stats and metrics, such as the level of a certain item, and the amount of defense, power, or top speed a certain item possesses. When a stat also has a max value defined it will be visualized as a progress bar, otherwise, it will be shown as a card. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;
	/** Name of the stat */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Name;
	/** Value of the stat */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** The maximum value of the stat */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString MaxValue;

};

/**
* Class Reference [UVyErc1155TokenAttributeDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenAttributeDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenAttributeDtoRef* ToObject(const FVyErc1155TokenAttributeDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenAttributeDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenAttributeDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenAttributeDto Data{};
};
