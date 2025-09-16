#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptLineItemRequestArray.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptDateTime.h"
#include "Autogen/Optionals/VyOptCustomerRequest.h"
#include "Autogen/Models/Pay/VyCheckoutSessionDto.h"
#include "VyCheckoutSession_Pay.generated.h"

/**
* Request Parameters [FVyCheckoutSessionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCheckoutSessionRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptLineItemRequestArray LineItems;
	/** The URL where your user will be directed in case of successful checkout. (URLs must begin with http or https) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SuccessUrl;
	/** The URL where your user will be directed in case they decide to cancel the payment. (URLs must begin with http or https) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString CancelUrl;
	/** Only **payment** mode is allowed. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Mode;
	/** The date-time at which the Checkout Session will expire. It can be set to expire anytime between 30 minutes to 24 hours after it's created. By default, it expires 24 hours after creation. This field accepts a date-time in ISO-8601 format. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptDateTime ExpiresAt;
	/** A distinctive identifier for the Checkout Session. This might be a customer ID, cart ID, or something similar, and can be utilized to match the session with your internal systems. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ClientReferenceId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCustomerRequest Customer;

	virtual ~FVyCheckoutSessionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCheckoutSessionRequestRef]
*/
UCLASS()
class VENLY_API UVyCheckoutSessionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCheckoutSessionRequestRef* ToObject(const FVyCheckoutSessionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCheckoutSessionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCheckoutSessionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCheckoutSessionRequest Data{};
};

/**
* Response Parameters [FVyCheckoutSessionResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCheckoutSessionResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyCheckoutSessionDto Result;
};

/**
* OnComplete Delegate [FVyOnCheckoutSessionCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCheckoutSessionCompleteBP, FVyCheckoutSessionResponse, Result);
