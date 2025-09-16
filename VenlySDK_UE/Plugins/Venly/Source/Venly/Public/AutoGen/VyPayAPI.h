#pragma once

#include "CoreMinimal.h"
#include "Subsystems/EngineSubsystem.h"
#include "Models/VyCoreModels.h"

#include "Autogen/FnModels/Pay/VyPayDelegates.h"
#include "Autogen/FnModels/Pay/VyCheckHealthPayApi_Pay.h"
#include "Autogen/FnModels/Pay/VyGetCurrencies_Pay.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/FnModels/Pay/VyGetTransakFiatOnRampUrl_Pay.h"
#include "Autogen/FnModels/Pay/VyGetTransakFiatOffRampUrl_Pay.h"
#include "Autogen/FnModels/Pay/VyGetRampNetworkFiatOnRampUrl_Pay.h"
#include "Autogen/FnModels/Pay/VyGetRampNetworkFiatOffRampUrl_Pay.h"
#include "Autogen/FnModels/Pay/VyGetMoonpayFiatOnRampUrl_Pay.h"
#include "Autogen/FnModels/Pay/VyGetMoonpayFiatOffRampUrl_Pay.h"
#include "Autogen/FnModels/Pay/VyCheckoutSession_Pay.h"
#include "Autogen/FnModels/Pay/VyUploadIcon_Pay.h"
#include "Autogen/FnModels/Pay/VyUpdateBrandingSettings_Pay.h"
#include "Autogen/FnModels/Pay/VyGetDashboardLink_Pay.h"
#include "Autogen/FnModels/Pay/VyGetSession_Pay.h"
#include "Autogen/FnModels/Pay/VyCreateWebhook_Pay.h"
#include "Autogen/FnModels/Pay/VyFindWebhooks_Pay.h"
#include "Autogen/FnModels/Pay/VyUpdateWebhook_Pay.h"
#include "Autogen/FnModels/Pay/VyGetLineItems_Pay.h"
#include "VyPayAPI.generated.h"
class UVyCore;
UCLASS(BlueprintType)
class VENLY_API UVyPayAPI : public UEngineSubsystem
{
	GENERATED_BODY()

	virtual void Initialize(FSubsystemCollectionBase& Collection) override;

	public:

	UFUNCTION(BlueprintPure, BlueprintInternalUseOnly, Category="Venly|Pay")
	static UVyPayAPI* Get() { return GEngine->GetEngineSubsystem<UVyPayAPI>(); }

/**
* This endpoint is used to check the current health of the **PAY-API**. It returns the API health status as either **UP** or **DOWN**.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CheckHealthPayApi(const FVyOnCheckHealthPayApiComplete& OnComplete)const;

/**
* Get all supported fiat currencies and crypto currencies for a specific provider. The response includes the `fiat` and `crypto` arrays. The `fiat[]` array includes all the supported fiat currencies for the specific provider, and the `crypto[]` array includes all the supported crypto currencies for the specific provider.
* @param Provider - 
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetCurrencies(EVyRampProviderType Provider, const FVyOnGetCurrenciesComplete& OnComplete)const;

/**
* This endpoint is used to create a Transak onramp URL.
* @param Params - parameters for this operation (FVyGetTransakFiatOnRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetTransakFiatOnRampUrl(const FVyGetTransakFiatOnRampUrlRequest& Params, const FVyOnGetTransakFiatOnRampUrlComplete& OnComplete)const;

/**
* This endpoint is used to create a Transak offramp URL.
* @param Params - parameters for this operation (FVyGetTransakFiatOffRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetTransakFiatOffRampUrl(const FVyGetTransakFiatOffRampUrlRequest& Params, const FVyOnGetTransakFiatOffRampUrlComplete& OnComplete)const;

/**
* This endpoint is used to create a Ramp Network onramp URL.
* @param Params - parameters for this operation (FVyGetRampNetworkFiatOnRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetRampNetworkFiatOnRampUrl(const FVyGetRampNetworkFiatOnRampUrlRequest& Params, const FVyOnGetRampNetworkFiatOnRampUrlComplete& OnComplete)const;

/**
* This endpoint is used to create a Ramp Network offramp URL.
* @param Params - parameters for this operation (FVyGetRampNetworkFiatOffRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetRampNetworkFiatOffRampUrl(const FVyGetRampNetworkFiatOffRampUrlRequest& Params, const FVyOnGetRampNetworkFiatOffRampUrlComplete& OnComplete)const;

/**
* This endpoint is used to create a Moonpay onramp URL.
* @param Params - parameters for this operation (FVyGetMoonpayFiatOnRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetMoonpayFiatOnRampUrl(const FVyGetMoonpayFiatOnRampUrlRequest& Params, const FVyOnGetMoonpayFiatOnRampUrlComplete& OnComplete)const;

/**
* This endpoint is used to create a Moonpay offramp URL.
* @param Params - parameters for this operation (FVyGetMoonpayFiatOffRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetMoonpayFiatOffRampUrl(const FVyGetMoonpayFiatOffRampUrlRequest& Params, const FVyOnGetMoonpayFiatOffRampUrlComplete& OnComplete)const;

/**
* Initiate the checkout process for a single payment by calling this endpoint. Save the `id` and `url` from response body. The `id` parameter is the sessionId (Used when checking status of this checkout), and the `url` parameter is the checkout URL (You pass this to your end-user).
* @param Params - parameters for this operation (FVyCheckoutSessionRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CheckoutSession(const FVyCheckoutSessionRequest& Params, const FVyOnCheckoutSessionComplete& OnComplete)const;

/**
* Personalize your checkout page by adding your business' icon or logo. The icon must be a square image and have a minimum size of **128px x 128px**.
* @param Params - parameters for this operation (FVyUploadIconRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UploadIcon(const FVyUploadIconRequest& Params, const FVyOnUploadIconComplete& OnComplete)const;

/**
* You can select a primary color for the left side of the checkout page, and a secondary color for the PAY button. The checkout page will also feature your icon.
* @param Params - parameters for this operation (FVyUpdateBrandingSettingsRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateBrandingSettings(const FVyUpdateBrandingSettingsRequest& Params, const FVyOnComplete& OnComplete)const;

/**
* This endpoint allows you to fetch a login link for your Stripe dashboard.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetDashboardLink(const FVyOnGetDashboardLinkComplete& OnComplete)const;

/**
* To retrieve the details of a completed or canceled checkout, call this endpoint using the corresponding session `ID`.
* @param SessionId - This is the session `ID` to check the status of a specific checkout payment. It's in the response body when you create a checkout link.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetSession(FString SessionId, const FVyOnGetSessionComplete& OnComplete)const;

/**
* This endpoint is used to create a webhook, to receive updates of your user's payments (_successful/cancelled_).
* @param Params - parameters for this operation (FVyCreateWebhookRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void CreateWebhook(const FVyCreateWebhookRequest& Params, const FVyOnCreateWebhookComplete& OnComplete)const;

/**
* This endpoint is used to get all of your webhooks.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void FindWebhooks(const FVyOnFindWebhooksComplete& OnComplete)const;

/**
*
* @param WebhookId - This is the `ID` of the webhook you want to update.
* @param Params - parameters for this operation (FVyUpdateWebhookRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void UpdateWebhook(FString WebhookId, const FVyUpdateWebhookRequest& Params, const FVyOnUpdateWebhookComplete& OnComplete)const;

/**
*
* @param WebhookId - This is the `ID` of the webhook you want to delete.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void DeleteWebhook(FString WebhookId, const FVyOnComplete& OnComplete)const;

/**
* This endpoint retrieves a checkout session's line items.
* @param SessionId - This is the session `ID`. It's in the response body when you create a checkout link.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
*/
void GetLineItems(FString SessionId, const FVyOnGetLineItemsComplete& OnComplete)const;

	private:
	UPROPERTY()
	UVyCore* VenlyCore;

	const EVyApiEndpoint ApiEndpoint{ EVyApiEndpoint::Pay };
};
