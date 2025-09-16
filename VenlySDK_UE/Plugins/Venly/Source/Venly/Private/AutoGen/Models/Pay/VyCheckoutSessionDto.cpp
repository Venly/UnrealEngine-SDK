#include "Autogen/Models/Pay/VyCheckoutSessionDto.h"

const TMap<FName, FName>& FVyCheckoutSessionDto::GetPropertyLUT() const
{
	static const TMap<FName, FName> LUT = {
	{TEXT("AfterExpiration"),TEXT("after_expiration")},
	{TEXT("AllowPromotionCodes"),TEXT("allow_promotion_codes")},
	{TEXT("AmountSubtotal"),TEXT("amount_subtotal")},
	{TEXT("AmountTotal"),TEXT("amount_total")},
	{TEXT("AutomaticTax"),TEXT("automatic_tax")},
	{TEXT("BillingAddressCollection"),TEXT("billing_address_collection")},
	{TEXT("CancelUrl"),TEXT("cancel_url")},
	{TEXT("ClientReferenceId"),TEXT("client_reference_id")},
	{TEXT("ClientSecret"),TEXT("client_secret")},
	{TEXT("ConsentCollection"),TEXT("consent_collection")},
	{TEXT("CurrencyConversion"),TEXT("currency_conversion")},
	{TEXT("CustomFields"),TEXT("custom_fields")},
	{TEXT("CustomText"),TEXT("custom_text")},
	{TEXT("CustomerCreation"),TEXT("customer_creation")},
	{TEXT("CustomerDetails"),TEXT("customer_details")},
	{TEXT("CustomerEmail"),TEXT("customer_email")},
	{TEXT("ExpiresAt"),TEXT("expires_at")},
	{TEXT("InvoiceCreation"),TEXT("invoice_creation")},
	{TEXT("PaymentIntent"),TEXT("payment_intent")},
	{TEXT("PaymentLink"),TEXT("payment_link")},
	{TEXT("PaymentMethodCollection"),TEXT("payment_method_collection")},
	{TEXT("PaymentMethodConfigurationDetails"),TEXT("payment_method_configuration_details")},
	{TEXT("PaymentMethodOptions"),TEXT("payment_method_options")},
	{TEXT("PaymentMethodTypes"),TEXT("payment_method_types")},
	{TEXT("PaymentStatus"),TEXT("payment_status")},
	{TEXT("PhoneNumberCollection"),TEXT("phone_number_collection")},
	{TEXT("RecoveredFrom"),TEXT("recovered_from")},
	{TEXT("SetupIntent"),TEXT("setup_intent")},
	{TEXT("ShippingAddressCollection"),TEXT("shipping_address_collection")},
	{TEXT("ShippingCost"),TEXT("shipping_cost")},
	{TEXT("ShippingDetails"),TEXT("shipping_details")},
	{TEXT("ShippingOptions"),TEXT("shipping_options")},
	{TEXT("SubmitType"),TEXT("submit_type")},
	{TEXT("SuccessUrl"),TEXT("success_url")},
	{TEXT("TotalDetails"),TEXT("total_details")},
	{TEXT("UiMode"),TEXT("ui_mode")},
	};

	return LUT;
}
