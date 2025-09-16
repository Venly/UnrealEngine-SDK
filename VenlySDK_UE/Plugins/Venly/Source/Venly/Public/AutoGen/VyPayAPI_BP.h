#pragma once

#include "CoreMinimal.h"
#include "Subsystems/EngineSubsystem.h"
#include "Models/VyCoreModels.h"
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
#include "VyPayAPI_BP.generated.h"

class UVyCore;
UCLASS(NotBlueprintType)
class VENLY_API UVyPayAPI_BP : public UEngineSubsystem
{
	GENERATED_BODY()

	virtual void Initialize(FSubsystemCollectionBase& Collection) override;

	public:

	UFUNCTION(BlueprintPure, BlueprintInternalUseOnly, Category="Venly|Pay")
	static UVyPayAPI_BP* Get() { return GEngine->GetEngineSubsystem<UVyPayAPI_BP>(); }

/**
* This endpoint is used to check the current health of the **PAY-API**. It returns the API health status as either **UP** or **DOWN**.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void CheckHealthPayApi(const FVyOnCheckHealthPayApiCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Get all supported fiat currencies and crypto currencies for a specific provider. The response includes the `fiat` and `crypto` arrays. The `fiat[]` array includes all the supported fiat currencies for the specific provider, and the `crypto[]` array includes all the supported crypto currencies for the specific provider.
* @param Provider - 
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetCurrencies(EVyRampProviderType Provider, const FVyOnGetCurrenciesCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to create a Transak onramp URL.
* @param Params - parameters for this operation (FVyGetTransakFiatOnRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetTransakFiatOnRampUrl(const FVyGetTransakFiatOnRampUrlRequest& Params, const FVyOnGetTransakFiatOnRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to create a Transak offramp URL.
* @param Params - parameters for this operation (FVyGetTransakFiatOffRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetTransakFiatOffRampUrl(const FVyGetTransakFiatOffRampUrlRequest& Params, const FVyOnGetTransakFiatOffRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to create a Ramp Network onramp URL.
* @param Params - parameters for this operation (FVyGetRampNetworkFiatOnRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetRampNetworkFiatOnRampUrl(const FVyGetRampNetworkFiatOnRampUrlRequest& Params, const FVyOnGetRampNetworkFiatOnRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to create a Ramp Network offramp URL.
* @param Params - parameters for this operation (FVyGetRampNetworkFiatOffRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetRampNetworkFiatOffRampUrl(const FVyGetRampNetworkFiatOffRampUrlRequest& Params, const FVyOnGetRampNetworkFiatOffRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to create a Moonpay onramp URL.
* @param Params - parameters for this operation (FVyGetMoonpayFiatOnRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetMoonpayFiatOnRampUrl(const FVyGetMoonpayFiatOnRampUrlRequest& Params, const FVyOnGetMoonpayFiatOnRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to create a Moonpay offramp URL.
* @param Params - parameters for this operation (FVyGetMoonpayFiatOffRampUrlRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetMoonpayFiatOffRampUrl(const FVyGetMoonpayFiatOffRampUrlRequest& Params, const FVyOnGetMoonpayFiatOffRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Initiate the checkout process for a single payment by calling this endpoint. Save the `id` and `url` from response body. The `id` parameter is the sessionId (Used when checking status of this checkout), and the `url` parameter is the checkout URL (You pass this to your end-user).
* @param Params - parameters for this operation (FVyCheckoutSessionRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void CheckoutSession(const FVyCheckoutSessionRequest& Params, const FVyOnCheckoutSessionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* Personalize your checkout page by adding your business' icon or logo. The icon must be a square image and have a minimum size of **128px x 128px**.
* @param Params - parameters for this operation (FVyUploadIconRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void UploadIcon(const FVyUploadIconRequest& Params, const FVyOnUploadIconCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* You can select a primary color for the left side of the checkout page, and a secondary color for the PAY button. The checkout page will also feature your icon.
* @param Params - parameters for this operation (FVyUpdateBrandingSettingsRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void UpdateBrandingSettings(const FVyUpdateBrandingSettingsRequest& Params, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint allows you to fetch a login link for your Stripe dashboard.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetDashboardLink(const FVyOnGetDashboardLinkCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* To retrieve the details of a completed or canceled checkout, call this endpoint using the corresponding session `ID`.
* @param SessionId - This is the session `ID` to check the status of a specific checkout payment. It's in the response body when you create a checkout link.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetSession(FString SessionId, const FVyOnGetSessionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to create a webhook, to receive updates of your user's payments (_successful/cancelled_).
* @param Params - parameters for this operation (FVyCreateWebhookRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void CreateWebhook(const FVyCreateWebhookRequest& Params, const FVyOnCreateWebhookCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint is used to get all of your webhooks.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void FindWebhooks(const FVyOnFindWebhooksCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
*
* @param WebhookId - This is the `ID` of the webhook you want to update.
* @param Params - parameters for this operation (FVyUpdateWebhookRequest)
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void UpdateWebhook(FString WebhookId, const FVyUpdateWebhookRequest& Params, const FVyOnUpdateWebhookCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
*
* @param WebhookId - This is the `ID` of the webhook you want to delete.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void DeleteWebhook(FString WebhookId, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

/**
* This endpoint retrieves a checkout session's line items.
* @param SessionId - This is the session `ID`. It's in the response body when you create a checkout link.
* @param OnComplete - The callback function called when the user preferences retrieval operation is complete.
* @param OnSuccess - The callback function called when the operation succeeded.
* @param OnFail - The callback function called when the operation failed.
*/
UFUNCTION(BlueprintCallable, BlueprintInternalUseOnly, Category="Venly|Pay")
void GetLineItems(FString SessionId, const FVyOnGetLineItemsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail);

	private:
	UPROPERTY()
	UVyCore* VenlyCore;

	const EVyApiEndpoint ApiEndpoint{ EVyApiEndpoint::Pay };
};
