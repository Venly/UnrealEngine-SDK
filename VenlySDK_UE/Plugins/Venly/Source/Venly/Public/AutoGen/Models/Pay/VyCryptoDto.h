#pragma once
#include "Models/VyCoreModels.h"
#include "VyCryptoDto.generated.h"

/**
* Model [FVyCryptoDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCryptoDto : public FVyDTO
{
	GENERATED_BODY()

	/** Blockchain name. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	/** The symbol of the crypto currency. The `symbol` param can be passed in the `cryptoCurrency` object when creating an on/off ramp URL */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	/** The network or blockchain. The `network` param can be passed in the `cryptoCurrency` object when creating an on/off ramp URL */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Network;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ChainId;
	/** Indicates if the crypto currency is supported for an onramp and/or offramp. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FString> RampType;

};

/**
* Class Reference [UVyCryptoDtoRef]
*/
UCLASS()
class VENLY_API UVyCryptoDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCryptoDtoRef* ToObject(const FVyCryptoDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCryptoDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCryptoDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCryptoDto Data{};
};
