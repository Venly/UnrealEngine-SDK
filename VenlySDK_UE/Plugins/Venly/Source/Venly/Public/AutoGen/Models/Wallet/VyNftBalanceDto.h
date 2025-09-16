#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyNftDto.h"
#include "VyNftBalanceDto.generated.h"

/**
* Model [FVyNftBalanceDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyNftBalanceDto : public FVyDTO
{
	GENERATED_BODY()

	/** The wallet `ID` holding the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString WalletId;
	/** The public wallet address holding the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString WalletAddress;
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString WalletType{TEXT("API_WALLET")};
	/** The blockchain of the wallet */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** Information about the NFTs */
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyNftDto> Items;

	virtual ~FVyNftBalanceDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyNftBalanceDtoRef]
*/
UCLASS()
class VENLY_API UVyNftBalanceDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyNftBalanceDtoRef* ToObject(const FVyNftBalanceDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyNftBalanceDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyNftBalanceDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyNftBalanceDto Data{};
};
