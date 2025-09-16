#include "AutoGen/VyPayAPI.h"
#include "HttpModule.h"
#include "VyCore.h"
#include "Utils/VyUtils.h"

void UVyPayAPI::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	VenlyCore = Cast<UVyCore>(Collection.InitializeDependency(UVyCore::StaticClass()));
}

void UVyPayAPI::CheckHealthPayApi(const FVyOnCheckHealthPayApiComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/actuator/health"),
		false);
		true,

	Context.SetEndpointId(-493444984);

	VenlyCore->ExecuteRequest<FVyCheckHealthPayApiResponse, FVyPayApiHealthDto, FVyOnCheckHealthPayApiComplete>(Context, OnComplete);
}

void UVyPayAPI::GetCurrencies(EVyRampProviderType Provider, const FVyOnGetCurrenciesComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/fiat-ramp/{0}/currencies"), {VyUtils::EnumToString(Provider)}),
		false);
		true,

	Context.SetEndpointId(-548628078);

	VenlyCore->ExecuteRequest<FVyGetCurrenciesResponse, FVyGetCurrenciesResultDto, FVyOnGetCurrenciesComplete>(Context, OnComplete);
}

void UVyPayAPI::GetTransakFiatOnRampUrl(const FVyGetTransakFiatOnRampUrlRequest& Params, const FVyOnGetTransakFiatOnRampUrlComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/transak/on"),
		false);
		true,

	Context.SetEndpointId(1276891943);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyGetTransakFiatOnRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetTransakFiatOnRampUrlComplete>(Context, OnComplete);
}

void UVyPayAPI::GetTransakFiatOffRampUrl(const FVyGetTransakFiatOffRampUrlRequest& Params, const FVyOnGetTransakFiatOffRampUrlComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/transak/off"),
		false);
		true,

	Context.SetEndpointId(916196544);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyGetTransakFiatOffRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetTransakFiatOffRampUrlComplete>(Context, OnComplete);
}

void UVyPayAPI::GetRampNetworkFiatOnRampUrl(const FVyGetRampNetworkFiatOnRampUrlRequest& Params, const FVyOnGetRampNetworkFiatOnRampUrlComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/ramp-network/on"),
		false);
		true,

	Context.SetEndpointId(-1883659370);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyGetRampNetworkFiatOnRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetRampNetworkFiatOnRampUrlComplete>(Context, OnComplete);
}

void UVyPayAPI::GetRampNetworkFiatOffRampUrl(const FVyGetRampNetworkFiatOffRampUrlRequest& Params, const FVyOnGetRampNetworkFiatOffRampUrlComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/ramp-network/off"),
		false);
		true,

	Context.SetEndpointId(1194164291);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyGetRampNetworkFiatOffRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetRampNetworkFiatOffRampUrlComplete>(Context, OnComplete);
}

void UVyPayAPI::GetMoonpayFiatOnRampUrl(const FVyGetMoonpayFiatOnRampUrlRequest& Params, const FVyOnGetMoonpayFiatOnRampUrlComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/moonpay/on"),
		false);
		true,

	Context.SetEndpointId(-311887764);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyGetMoonpayFiatOnRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetMoonpayFiatOnRampUrlComplete>(Context, OnComplete);
}

void UVyPayAPI::GetMoonpayFiatOffRampUrl(const FVyGetMoonpayFiatOffRampUrlRequest& Params, const FVyOnGetMoonpayFiatOffRampUrlComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/fiat-ramp/moonpay/off"),
		false);
		true,

	Context.SetEndpointId(290744571);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyGetMoonpayFiatOffRampUrlResponse, FVyFiatRampUrlDto, FVyOnGetMoonpayFiatOffRampUrlComplete>(Context, OnComplete);
}

void UVyPayAPI::CheckoutSession(const FVyCheckoutSessionRequest& Params, const FVyOnCheckoutSessionComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/checkout/sessions"),
		true);
		true,

	Context.SetEndpointId(1642457679);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCheckoutSessionResponse, FVyCheckoutSessionDto, FVyOnCheckoutSessionComplete>(Context, OnComplete);
}

void UVyPayAPI::UploadIcon(const FVyUploadIconRequest& Params, const FVyOnUploadIconComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/account/settings/branding/icon"),
		true);
		true,

	Context.SetEndpointId(1340894923);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUploadIconResponse, FVyIconDetailsDto, FVyOnUploadIconComplete>(Context, OnComplete);
}

void UVyPayAPI::UpdateBrandingSettings(const FVyUpdateBrandingSettingsRequest& Params, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/account/settings/branding"),
		false);
		true,

	Context.SetEndpointId(851224923);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyPayAPI::GetDashboardLink(const FVyOnGetDashboardLinkComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/stripe-dashboard"),
		true);
		true,

	Context.SetEndpointId(-1804831822);

	VenlyCore->ExecuteRequest<FVyGetDashboardLinkResponse, FVyStripeDashboardResultDto, FVyOnGetDashboardLinkComplete>(Context, OnComplete);
}

void UVyPayAPI::GetSession(FString SessionId, const FVyOnGetSessionComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/checkout/sessions/{0}"), {SessionId}),
		true);
		true,

	Context.SetEndpointId(-1249551567);

	VenlyCore->ExecuteRequest<FVyGetSessionResponse, FVyCheckoutSessionDto, FVyOnGetSessionComplete>(Context, OnComplete);
}

void UVyPayAPI::CreateWebhook(const FVyCreateWebhookRequest& Params, const FVyOnCreateWebhookComplete& OnComplete)const
{
	auto Context = FVyRequestContext::POST(
		ApiEndpoint,
		TEXT("/webhooks"),
		true);
		true,

	Context.SetEndpointId(-914176643);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyCreateWebhookResponse, FVyWebhookDto, FVyOnCreateWebhookComplete>(Context, OnComplete);
}

void UVyPayAPI::FindWebhooks(const FVyOnFindWebhooksComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		TEXT("/webhooks"),
		true);
		true,

	Context.SetEndpointId(-1034633772);

	VenlyCore->ExecuteRequest<FVyFindWebhooksResponse, FVyWebhookDto, FVyOnFindWebhooksComplete>(Context, OnComplete);
}

void UVyPayAPI::UpdateWebhook(FString WebhookId, const FVyUpdateWebhookRequest& Params, const FVyOnUpdateWebhookComplete& OnComplete)const
{
	auto Context = FVyRequestContext::PUT(
		ApiEndpoint,
		FString::Format(TEXT("/webhooks/{0}"), {WebhookId}),
		false);
		true,

	Context.SetEndpointId(2058310433);
	Context.AddJsonContent(Params);

	VenlyCore->ExecuteRequest<FVyUpdateWebhookResponse, FVyWebhookDto, FVyOnUpdateWebhookComplete>(Context, OnComplete);
}

void UVyPayAPI::DeleteWebhook(FString WebhookId, const FVyOnComplete& OnComplete)const
{
	auto Context = FVyRequestContext::DELETE(
		ApiEndpoint,
		FString::Format(TEXT("/webhooks/{0}"), {WebhookId}),
		false);
		true,

	Context.SetEndpointId(2118092544);

	VenlyCore->ExecuteRequest<FVyApiUnitResponse, void, FVyOnComplete>(Context, OnComplete);
}

void UVyPayAPI::GetLineItems(FString SessionId, const FVyOnGetLineItemsComplete& OnComplete)const
{
	auto Context = FVyRequestContext::GET(
		ApiEndpoint,
		FString::Format(TEXT("/checkout/sessions/{0}/line_items"), {SessionId}),
		true);
		false,

	Context.SetEndpointId(-1841359741);

	VenlyCore->ExecuteRequest<FVyGetLineItemsResponse, FVyLineItemsResponseDto, FVyOnGetLineItemsComplete>(Context, OnComplete);
}
