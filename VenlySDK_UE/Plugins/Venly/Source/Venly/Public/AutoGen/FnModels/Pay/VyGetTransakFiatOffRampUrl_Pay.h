#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptLong.h"
#include "Autogen/Optionals/VyOptCryptoCurrency.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Pay/VyFiatRampUrlDto.h"
#include "VyGetTransakFiatOffRampUrl_Pay.generated.h"

/**
* Request Parameters [FVyGetTransakFiatOffRampUrlRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetTransakFiatOffRampUrlRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The code of the fiat currency you want your user to buy/sell cryptocurrency */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FiatCurrency;
	/** The amount in crypto currency showing how much crypto your user wants to sell. If this is passed, the user can't change the crypto amount. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong CryptoAmount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCryptoCurrency CryptoCurrency;
	/** Once the customer has completed the purchase/sell process, Transak will redirect back to this URL with additional order info appended to it as parameters. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString RedirectUrl;
	/** The email that will be used to identify your user and their order */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Email;
	/** If this is set to `true`, your user won't see a detailed breakdown of fees—they'll only see the total fee */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool IsFeeCalculationHidden;
	/** When `true`, then the user will not see the menu options. This will hide the menu completely. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool HideMenu;

};

/**
* Class Reference [UVyGetTransakFiatOffRampUrlRequestRef]
*/
UCLASS()
class VENLY_API UVyGetTransakFiatOffRampUrlRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyGetTransakFiatOffRampUrlRequestRef* ToObject(const FVyGetTransakFiatOffRampUrlRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyGetTransakFiatOffRampUrlRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyGetTransakFiatOffRampUrlRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyGetTransakFiatOffRampUrlRequest Data{};
};

/**
* Response Parameters [FVyGetTransakFiatOffRampUrlResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetTransakFiatOffRampUrlResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyFiatRampUrlDto Result;
};

/**
* OnComplete Delegate [FVyOnGetTransakFiatOffRampUrlCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetTransakFiatOffRampUrlCompleteBP, FVyGetTransakFiatOffRampUrlResponse, Result);
