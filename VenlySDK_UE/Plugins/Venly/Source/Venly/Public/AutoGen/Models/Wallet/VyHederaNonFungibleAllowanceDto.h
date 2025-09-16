#pragma once
#include "Models/VyCoreModels.h"
#include "VyHederaNonFungibleAllowanceDto.generated.h"

/**
* Model [FVyHederaNonFungibleAllowanceDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyHederaNonFungibleAllowanceDto : public FVyDTO
{
	GENERATED_BODY()

	/** The NFT contract address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ContractAddress;
	/** The token `ID` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TokenId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Spender;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString DelegatingSpender;

};

/**
* Class Reference [UVyHederaNonFungibleAllowanceDtoRef]
*/
UCLASS()
class VENLY_API UVyHederaNonFungibleAllowanceDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyHederaNonFungibleAllowanceDtoRef* ToObject(const FVyHederaNonFungibleAllowanceDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyHederaNonFungibleAllowanceDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyHederaNonFungibleAllowanceDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyHederaNonFungibleAllowanceDto Data{};
};
