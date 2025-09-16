#pragma once
#include "Models/VyCoreModels.h"
#include "VyCompanyWalletBalanceDto.generated.h"

/**
* Model [FVyCompanyWalletBalanceDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCompanyWalletBalanceDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Chain;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	UPROPERTY(BlueprintReadWrite, Category="Venly") float Balance;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString RawBalance;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Decimals;

};

/**
* Class Reference [UVyCompanyWalletBalanceDtoRef]
*/
UCLASS()
class VENLY_API UVyCompanyWalletBalanceDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCompanyWalletBalanceDtoRef* ToObject(const FVyCompanyWalletBalanceDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCompanyWalletBalanceDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCompanyWalletBalanceDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCompanyWalletBalanceDto Data{};
};
