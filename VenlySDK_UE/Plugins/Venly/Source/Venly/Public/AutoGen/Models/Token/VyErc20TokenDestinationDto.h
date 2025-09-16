#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "VyErc20TokenDestinationDto.generated.h"

/**
* Model [FVyErc20TokenDestinationDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc20TokenDestinationDto : public FVyDTO
{
	GENERATED_BODY()

	/** Address of the destination wallet where minted ERC20 tokens will be sent. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Address;
	/** Amount of ERC20 tokens to be minted and sent to specified wallet address. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Amount;

};

/**
* Class Reference [UVyErc20TokenDestinationDtoRef]
*/
UCLASS()
class VENLY_API UVyErc20TokenDestinationDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc20TokenDestinationDtoRef* ToObject(const FVyErc20TokenDestinationDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc20TokenDestinationDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc20TokenDestinationDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc20TokenDestinationDto Data{};
};
