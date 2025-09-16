#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptLong.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptCryptoCurrency.h"
#include "Autogen/Models/Pay/VyFiatRampUrlDto.h"
#include "VyGetRampNetworkFiatOnRampUrl_Pay.generated.h"

/**
* Request Parameters [FVyGetRampNetworkFiatOnRampUrlRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetRampNetworkFiatOnRampUrlRequest : public FVyDTO
{
	GENERATED_BODY()

	/** A positive integer representing how much fiat the user wants to spend. It will be overridden by `cryptoAmount`, if passed. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong FiatAmount;
	/** The code of the fiat currency (_e.g. USD, AUD, GBP_) you want the user to purchase with. Mandatory if `fiatAmount` is passed. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FiatCurrency;
	/** A positive integer representing how much crypto the user wants to buy. If left blank, the user will choose the amount on their own. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong CryptoAmount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCryptoCurrency CryptoCurrency;
	/** The URL the user will be redirected to after completing the flow */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString RedirectUrl;
	/** The email address for your user to make their onramping experience even quicker */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Email;
	/** The wallet address the crypto will be sent to */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletAddress;
	/** This param pre-selects the user's country. The value should be a two-letter country code (ISO 3166-1 alpha-2) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SelectedCountryCode;

};

/**
* Class Reference [UVyGetRampNetworkFiatOnRampUrlRequestRef]
*/
UCLASS()
class VENLY_API UVyGetRampNetworkFiatOnRampUrlRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyGetRampNetworkFiatOnRampUrlRequestRef* ToObject(const FVyGetRampNetworkFiatOnRampUrlRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyGetRampNetworkFiatOnRampUrlRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyGetRampNetworkFiatOnRampUrlRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyGetRampNetworkFiatOnRampUrlRequest Data{};
};

/**
* Response Parameters [FVyGetRampNetworkFiatOnRampUrlResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetRampNetworkFiatOnRampUrlResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyFiatRampUrlDto Result;
};

/**
* OnComplete Delegate [FVyOnGetRampNetworkFiatOnRampUrlCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetRampNetworkFiatOnRampUrlCompleteBP, FVyGetRampNetworkFiatOnRampUrlResponse, Result);
