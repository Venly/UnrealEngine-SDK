#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptLong.h"
#include "Autogen/Optionals/VyOptCryptoCurrencySymbol.h"
#include "Autogen/Models/Pay/VyFiatRampUrlDto.h"
#include "VyGetMoonpayFiatOffRampUrl_Pay.generated.h"

/**
* Request Parameters [FVyGetMoonpayFiatOffRampUrlRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetMoonpayFiatOffRampUrlRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The code of the fiat currency you want the user to be paid in. Possible values: _usd, eur, gbp_ */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FiatCurrency;
	/** A positive number representing how much crypto the user wants to sell. This parameter will be skipped if `cryptoCurrency.symbol` is not passed. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong CryptoAmount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCryptoCurrencySymbol CryptoCurrency;
	/** A URL you'd like to redirect the user to after they complete the sell flow */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString RedirectUrl;
	/** The user's email address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Email;
	/** The cryptocurrency wallet address the funds will be sent to in case of a refund. This parameter will be skipped if `cryptoCurrency.symbol` is not passed. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString RefundWalletAddress;

};

/**
* Class Reference [UVyGetMoonpayFiatOffRampUrlRequestRef]
*/
UCLASS()
class VENLY_API UVyGetMoonpayFiatOffRampUrlRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyGetMoonpayFiatOffRampUrlRequestRef* ToObject(const FVyGetMoonpayFiatOffRampUrlRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyGetMoonpayFiatOffRampUrlRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyGetMoonpayFiatOffRampUrlRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyGetMoonpayFiatOffRampUrlRequest Data{};
};

/**
* Response Parameters [FVyGetMoonpayFiatOffRampUrlResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetMoonpayFiatOffRampUrlResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyFiatRampUrlDto Result;
};

/**
* OnComplete Delegate [FVyOnGetMoonpayFiatOffRampUrlCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetMoonpayFiatOffRampUrlCompleteBP, FVyGetMoonpayFiatOffRampUrlResponse, Result);
