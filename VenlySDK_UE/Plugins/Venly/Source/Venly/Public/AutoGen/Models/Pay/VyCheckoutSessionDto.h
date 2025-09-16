#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/Models/Pay/VyAutomaticTaxDto.h"
#include "Autogen/Models/Pay/VyCustomTextDto.h"
#include "Autogen/Models/Pay/VyInvoiceCreationDto.h"
#include "Autogen/Models/Pay/VyPhoneNumberCollectionDto.h"
#include "Autogen/Models/Pay/VyTotalDetailsDto.h"
#include "VyCheckoutSessionDto.generated.h"

/**
* Model [FVyCheckoutSessionDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCheckoutSessionDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Object;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken AfterExpiration;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool AllowPromotionCodes;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int AmountSubtotal;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int AmountTotal;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyAutomaticTaxDto AutomaticTax;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString BillingAddressCollection;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString CancelUrl;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ClientReferenceId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ClientSecret;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Consent;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken ConsentCollection;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Created;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Currency;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken CurrencyConversion;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken CustomFields;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyCustomTextDto CustomText;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Customer;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString CustomerCreation;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken CustomerDetails;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString CustomerEmail;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int ExpiresAt;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Invoice;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyInvoiceCreationDto InvoiceCreation;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Livemode;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Locale;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Metadata;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Mode;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken PaymentIntent;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString PaymentLink;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString PaymentMethodCollection;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken PaymentMethodConfigurationDetails;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken PaymentMethodOptions;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FString> PaymentMethodTypes;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString PaymentStatus;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyPhoneNumberCollectionDto PhoneNumberCollection;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString RecoveredFrom;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString SetupIntent;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken ShippingAddressCollection;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken ShippingCost;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken ShippingDetails;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken ShippingOptions;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Status;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString SubmitType;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Subscription;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString SuccessUrl;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyTotalDetailsDto TotalDetails;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString UiMode;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Url;

	virtual ~FVyCheckoutSessionDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCheckoutSessionDtoRef]
*/
UCLASS()
class VENLY_API UVyCheckoutSessionDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCheckoutSessionDtoRef* ToObject(const FVyCheckoutSessionDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCheckoutSessionDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCheckoutSessionDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCheckoutSessionDto Data{};
};
