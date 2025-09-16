#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyFiatRampDto.h"
#include "Autogen/Models/Pay/VyCryptoDto.h"
#include "VyGetCurrenciesResultDto.generated.h"

/**
* Model [FVyGetCurrenciesResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetCurrenciesResultDto : public FVyDTO
{
	GENERATED_BODY()

	/** This array includes all the supported fiat currencies for the specific provider. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyFiatRampDto> Fiat;
	/** This array includes all the supported crypto currencies for the specific provider indicates and indicates if the crypto currency is supported for an onramp and/or offramp. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyCryptoDto> Crypto;

};

/**
* Class Reference [UVyGetCurrenciesResultDtoRef]
*/
UCLASS()
class VENLY_API UVyGetCurrenciesResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyGetCurrenciesResultDtoRef* ToObject(const FVyGetCurrenciesResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyGetCurrenciesResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyGetCurrenciesResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyGetCurrenciesResultDto Data{};
};
