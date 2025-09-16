#pragma once
#include "Models/VyCoreModels.h"
#include "VyFiatRampDto.generated.h"

/**
* Model [FVyFiatRampDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyFiatRampDto : public FVyDTO
{
	GENERATED_BODY()

	/** The name of fiat currency. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	/** The fiat currency's symbol that can be passed as the `fiatCurrency` param to create on/off ramp URLs. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	/** Indicates if the fiat currency is supported for an onramp and/or offramp. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FString> RampType;

};

/**
* Class Reference [UVyFiatRampDtoRef]
*/
UCLASS()
class VENLY_API UVyFiatRampDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyFiatRampDtoRef* ToObject(const FVyFiatRampDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyFiatRampDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyFiatRampDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyFiatRampDto Data{};
};
