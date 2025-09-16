#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc20TokenMintDto.h"
#include "Autogen/Models/Token/VyErc20TokenContractDto.h"
#include "VyMintErc20TokensResultDto.generated.h"

/**
* Model [FVyMintErc20TokensResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMintErc20TokensResultDto : public FVyDTO
{
	GENERATED_BODY()

	/** Details of the token mint request. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyErc20TokenMintDto> Mints;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc20TokenContractDto Contract;

};

/**
* Class Reference [UVyMintErc20TokensResultDtoRef]
*/
UCLASS()
class VENLY_API UVyMintErc20TokensResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMintErc20TokensResultDtoRef* ToObject(const FVyMintErc20TokensResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMintErc20TokensResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMintErc20TokensResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMintErc20TokensResultDto Data{};
};
