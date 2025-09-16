#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptLong.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptCryptoCurrency.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Pay/VyFiatRampUrlDto.h"
#include "VyGetTransakFiatOnRampUrl_Pay.generated.h"

/**
* Request Parameters [FVyGetTransakFiatOnRampUrlRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetTransakFiatOnRampUrlRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The amount in fiat currency showing how much your user wants to spend or receive. If this is passed, the user can't change the fiat amount. This param will be skipped if `fiatCurrency` is not passed. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong FiatAmount;
	/** The code of the fiat currency (_e.g. USD, AUD, GBP_) you want the user to purchase with */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FiatCurrency;
	/** An integer amount showing how much crypto your user wants to buy. This parameter will be skipped if `cryptoCurrency.symbol` is not passed. This parameter will be skipped if a valid combination of `fiatCurrency` and `fiatAmount` is passed */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong CryptoAmount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCryptoCurrency CryptoCurrency;
	/** Once the customer has completed the purchase/sell process, Transak will redirect back to this URL with additional order info appended to it as parameters. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString RedirectUrl;
	/** The email that will be used to identify your user and their order */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Email;
	/** The wallet address of your user where crypto will be sent to */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletAddress;
	/** If this is set to `true`, your user won't see a detailed breakdown of fees—they'll only see the total fee */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IsFeeCalculationHidden;
	/** When `true`, then the user will not see the menu options. This will hide the menu completely */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool HideMenu;

};

/**
* Class Reference [UVyGetTransakFiatOnRampUrlRequestRef]
*/
UCLASS()
class VENLY_API UVyGetTransakFiatOnRampUrlRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyGetTransakFiatOnRampUrlRequestRef* ToObject(const FVyGetTransakFiatOnRampUrlRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyGetTransakFiatOnRampUrlRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyGetTransakFiatOnRampUrlRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyGetTransakFiatOnRampUrlRequest Data{};
};

/**
* Response Parameters [FVyGetTransakFiatOnRampUrlResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetTransakFiatOnRampUrlResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyFiatRampUrlDto Result;
};

/**
* OnComplete Delegate [FVyOnGetTransakFiatOnRampUrlCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetTransakFiatOnRampUrlCompleteBP, FVyGetTransakFiatOnRampUrlResponse, Result);
