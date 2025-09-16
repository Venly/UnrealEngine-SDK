#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptLong.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptCryptoCurrencySymbol.h"
#include "Autogen/Models/Pay/VyFiatRampUrlDto.h"
#include "VyGetMoonpayFiatOnRampUrl_Pay.generated.h"

/**
* Request Parameters [FVyGetMoonpayFiatOnRampUrlRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetMoonpayFiatOnRampUrlRequest : public FVyDTO
{
	GENERATED_BODY()

	/** A positive integer representing how much fiat the user wants to spend */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong FiatAmount;
	/** The code of the fiat currency (_e.g. usd, aud, gbp_) you want the user to purchase with */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FiatCurrency;
	/** A positive integer representing how much crypto the user wants to buy. If you pass both `fiatAmount` and `cryptoAmount`, the `cryptoAmount` amount will take precedence. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong CryptoAmount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCryptoCurrencySymbol CryptoCurrency;
	/** This is the URL where you want to send the user after they finish the buying process. A transaction ID and status is added to the URL as query parameters. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString RedirectUrl;
	/** This is the user's email address. If you provide a valid email address, the user won't need to enter it */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Email;
	/** This is the cryptocurrency wallet address where the purchased funds will be sent. If a valid wallet address is passed, the user won't need to enter one. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletAddress;

};

/**
* Class Reference [UVyGetMoonpayFiatOnRampUrlRequestRef]
*/
UCLASS()
class VENLY_API UVyGetMoonpayFiatOnRampUrlRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyGetMoonpayFiatOnRampUrlRequestRef* ToObject(const FVyGetMoonpayFiatOnRampUrlRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyGetMoonpayFiatOnRampUrlRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyGetMoonpayFiatOnRampUrlRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyGetMoonpayFiatOnRampUrlRequest Data{};
};

/**
* Response Parameters [FVyGetMoonpayFiatOnRampUrlResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetMoonpayFiatOnRampUrlResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyFiatRampUrlDto Result;
};

/**
* OnComplete Delegate [FVyOnGetMoonpayFiatOnRampUrlCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetMoonpayFiatOnRampUrlCompleteBP, FVyGetMoonpayFiatOnRampUrlResponse, Result);
