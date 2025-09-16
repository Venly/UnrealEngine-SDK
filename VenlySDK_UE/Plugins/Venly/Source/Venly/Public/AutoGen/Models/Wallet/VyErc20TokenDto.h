#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyTokenExchange.h"
#include "Misc/VyOptJsonToken.h"
#include "VyErc20TokenDto.generated.h"

/**
* Model [FVyErc20TokenDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc20TokenDto : public FVyDTO
{
	GENERATED_BODY()

	/** Contract address of the token */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TokenAddress;
	/** Raw token balance */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString RawBalance;
	/** Normalized token balance */
	UPROPERTY(BlueprintReadWrite, Category="Venly") double Balance;
	/** Decimals of the token */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Decimals;
	/** The symbol of the token */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	/** Logo of the token (_URL_) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Logo;
	/** The type of token, which depends on the specific blockchain */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	/** Indicates whether or not the token can be transferred */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Transferable;
	/** Name of the token */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	/** Indicates if the token is possibly a spam */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool PossibleSpam;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyTokenExchange Exchange;
	/** The categories under which the token falls. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FString> Categories;
	/** Social links such as Website, Facebook, YouTube, etc. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Links;
	/** The URL to the token's thumbnail image */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Thumbnail;
	/** The percentage of the token's value relative to the total portfolio value */
	UPROPERTY(BlueprintReadWrite, Category="Venly") float PortfolioPercentage;

	virtual ~FVyErc20TokenDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyErc20TokenDtoRef]
*/
UCLASS()
class VENLY_API UVyErc20TokenDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc20TokenDtoRef* ToObject(const FVyErc20TokenDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc20TokenDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc20TokenDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc20TokenDto Data{};
};
