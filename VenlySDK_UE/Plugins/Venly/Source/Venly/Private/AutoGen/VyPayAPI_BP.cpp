#include "AutoGen/VyPayAPI_BP.h"
#include "HttpModule.h"
#include "VyCore.h"
#include "Utils/VyUtils.h"

void UVyPayAPI_BP::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	VenlyCore = Cast<UVyCore>(Collection.InitializeDependency(UVyCore::StaticClass()));
}

void UVyPayAPI_BP::CheckHealthPayApi(const FVyOnCheckHealthPayApiCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/actuator/health"),
		false);
		true,

	Context.SetEndpointId(-493444984);

	VenlyCore->ExecuteRequest_BP<FVyCheckHealthPayApiResponse, FVyPayApiHealthDto, FVyOnCheckHealthPayApiCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetCurrencies(EVyRampProviderType Provider, const FVyOnGetCurrenciesCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/fiat-ramp/{0}/currencies"), {VyUtils::EnumToString(Provider)}),
		false);
		true,

	Context.SetEndpointId(-548628078);

	VenlyCore->ExecuteRequest_BP<FVyGetCurrenciesResponse, FVyGetCurrenciesResultDto, FVyOnGetCurrenciesCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetTransakFiatOnRampUrl(const FVyGetTransakFiatOnRampUrlRequest& Params, const FVyOnGetTransakFiatOnRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/transak/on"),
		false);
		true,

	Context.SetEndpointId(1276891943);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyGetTransakFiatOnRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetTransakFiatOnRampUrlCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetTransakFiatOffRampUrl(const FVyGetTransakFiatOffRampUrlRequest& Params, const FVyOnGetTransakFiatOffRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/transak/off"),
		false);
		true,

	Context.SetEndpointId(916196544);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyGetTransakFiatOffRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetTransakFiatOffRampUrlCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetRampNetworkFiatOnRampUrl(const FVyGetRampNetworkFiatOnRampUrlRequest& Params, const FVyOnGetRampNetworkFiatOnRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/ramp-network/on"),
		false);
		true,

	Context.SetEndpointId(-1883659370);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyGetRampNetworkFiatOnRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetRampNetworkFiatOnRampUrlCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetRampNetworkFiatOffRampUrl(const FVyGetRampNetworkFiatOffRampUrlRequest& Params, const FVyOnGetRampNetworkFiatOffRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/ramp-network/off"),
		false);
		true,

	Context.SetEndpointId(1194164291);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyGetRampNetworkFiatOffRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetRampNetworkFiatOffRampUrlCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetMoonpayFiatOnRampUrl(const FVyGetMoonpayFiatOnRampUrlRequest& Params, const FVyOnGetMoonpayFiatOnRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/moonpay/on"),
		false);
		true,

	Context.SetEndpointId(-311887764);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyGetMoonpayFiatOnRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetMoonpayFiatOnRampUrlCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetMoonpayFiatOffRampUrl(const FVyGetMoonpayFiatOffRampUrlRequest& Params, const FVyOnGetMoonpayFiatOffRampUrlCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/moonpay/off"),
		false);
		true,

	Context.SetEndpointId(290744571);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyGetMoonpayFiatOffRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetMoonpayFiatOffRampUrlCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::CheckoutSession(const FVyCheckoutSessionRequest& Params, const FVyOnCheckoutSessionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/checkout/sessions"),
		true);
		true,

	Context.SetEndpointId(1642457679);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCheckoutSessionResponse, FVyCheckoutSessionDto, FVyOnCheckoutSessionCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::UploadIcon(const FVyUploadIconRequest& Params, const FVyOnUploadIconCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/account/settings/branding/icon"),
		true);
		true,

	Context.SetEndpointId(1340894923);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUploadIconResponse, FVyIconDetailsDto, FVyOnUploadIconCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::UpdateBrandingSettings(const FVyUpdateBrandingSettingsRequest& Params, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/account/settings/branding"),
		false);
		true,

	Context.SetEndpointId(851224923);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetDashboardLink(const FVyOnGetDashboardLinkCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/stripe-dashboard"),
		true);
		true,

	Context.SetEndpointId(-1804831822);

	VenlyCore->ExecuteRequest_BP<FVyGetDashboardLinkResponse, FVyStripeDashboardResultDto, FVyOnGetDashboardLinkCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetSession(FString SessionId, const FVyOnGetSessionCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/checkout/sessions/{0}"), {SessionId}),
		true);
		true,

	Context.SetEndpointId(-1249551567);

	VenlyCore->ExecuteRequest_BP<FVyGetSessionResponse, FVyCheckoutSessionDto, FVyOnGetSessionCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::CreateWebhook(const FVyCreateWebhookRequest& Params, const FVyOnCreateWebhookCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/webhooks"),
		true);
		true,

	Context.SetEndpointId(-914176643);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyCreateWebhookResponse, FVyWebhookDto, FVyOnCreateWebhookCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::FindWebhooks(const FVyOnFindWebhooksCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/webhooks"),
		true);
		true,

	Context.SetEndpointId(-1034633772);

	VenlyCore->ExecuteRequest_BP<FVyFindWebhooksResponse, FVyWebhookDto, FVyOnFindWebhooksCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::UpdateWebhook(FString WebhookId, const FVyUpdateWebhookRequest& Params, const FVyOnUpdateWebhookCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/webhooks/{0}"), {WebhookId}),
		false);
		true,

	Context.SetEndpointId(2058310433);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest_BP<FVyUpdateWebhookResponse, FVyWebhookDto, FVyOnUpdateWebhookCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::DeleteWebhook(FString WebhookId, const FVyOnCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/webhooks/{0}"), {WebhookId}),
		false);
		true,

	Context.SetEndpointId(2118092544);

	VenlyCore->ExecuteRequest_BP<FVyApiUnitResponse, void, FVyOnCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}

void UVyPayAPI_BP::GetLineItems(FString SessionId, const FVyOnGetLineItemsCompleteBP& OnComplete, const FVyOnSuccessBP& OnSuccess, const FVyOnFailBP& OnFail)
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/checkout/sessions/{0}/line_items"), {SessionId}),
		true);
		false,

	Context.SetEndpointId(-1841359741);

	VenlyCore->ExecuteRequest_BP<FVyGetLineItemsResponse, FVyLineItemsResponseDto, FVyOnGetLineItemsCompleteBP, FVyOnSuccessBP, FVyOnFailBP>(Context, OnComplete, OnSuccess, OnFail);
}
