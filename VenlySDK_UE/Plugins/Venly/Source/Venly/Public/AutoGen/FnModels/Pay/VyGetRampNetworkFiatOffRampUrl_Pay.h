#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptLong.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptCryptoCurrency.h"
#include "Autogen/Models/Pay/VyFiatRampUrlDto.h"
#include "VyGetRampNetworkFiatOffRampUrl_Pay.generated.h"

/**
* Request Parameters [FVyGetRampNetworkFiatOffRampUrlRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetRampNetworkFiatOffRampUrlRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The fiat amount the user wants to receive */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLong FiatAmount;
	/** The fiat currency code that will pre-set the currency */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FiatCurrency;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCryptoCurrency CryptoCurrency;
	/** The URL the user will be redirected to after completing the flow */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString RedirectUrl;
	/** The email address for your user to make their onramping experience even quicker */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Email;
	/** The wallet address of your user where crypto will be sent to */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString UserAddress;
	/** This param pre-selects user country. The value should be a two-letter country code (ISO 3166-1 alpha-2).  */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SelectedCountryCode;

};

/**
* Class Reference [UVyGetRampNetworkFiatOffRampUrlRequestRef]
*/
UCLASS()
class VENLY_API UVyGetRampNetworkFiatOffRampUrlRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyGetRampNetworkFiatOffRampUrlRequestRef* ToObject(const FVyGetRampNetworkFiatOffRampUrlRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyGetRampNetworkFiatOffRampUrlRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyGetRampNetworkFiatOffRampUrlRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyGetRampNetworkFiatOffRampUrlRequest Data{};
};

/**
* Response Parameters [FVyGetRampNetworkFiatOffRampUrlResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyGetRampNetworkFiatOffRampUrlResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyFiatRampUrlDto Result;
};

/**
* OnComplete Delegate [FVyOnGetRampNetworkFiatOffRampUrlCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnGetRampNetworkFiatOffRampUrlCompleteBP, FVyGetRampNetworkFiatOffRampUrlResponse, Result);
