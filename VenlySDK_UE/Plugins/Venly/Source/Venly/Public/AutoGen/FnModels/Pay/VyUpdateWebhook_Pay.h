#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/Models/Pay/VyWebhookDto.h"
#include "VyUpdateWebhook_Pay.generated.h"

/**
* Request Parameters [FVyUpdateWebhookRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateWebhookRequest : public FVyDTO
{
	GENERATED_BODY()

	/** This is your endpoint URL which can accept `POST` calls. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Url;
	/** Can be obtained from the [Portal](https://portal.venly.io/) clicking the❔icon on the top right. Use the **Company ID** when creating webhooks on production env, and use the **Sandbox Company ID** when creating webhooks on sandbox env. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString CompanyId;
	/** Any name for the webhook you're about to create. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Name;
	/** This is the type of authentication for your endpoint. Authentication is to be set up by you so you can authenticate the incoming webhooks from Venly. We allow two types: `BASIC_AUTHENTICATION` and `API_KEY` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken AuthenticationMethod;

};

/**
* Class Reference [UVyUpdateWebhookRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateWebhookRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateWebhookRequestRef* ToObject(const FVyUpdateWebhookRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateWebhookRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateWebhookRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateWebhookRequest Data{};
};

/**
* Response Parameters [FVyUpdateWebhookResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateWebhookResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWebhookDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateWebhookCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateWebhookCompleteBP, FVyUpdateWebhookResponse, Result);
