#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Pay/VyBasicAuthCredentialsDto.h"
#include "Autogen/Models/Pay/VyApiKeyAuthCredentialsDto.h"
#include "VyWebhookDto.generated.h"

/**
* Model [FVyWebhookDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyWebhookDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TargetId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Application;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Url;
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyPayWebhookAuthType AuthenticationType;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyBasicAuthCredentialsDto BasicAuthCredentials;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyApiKeyAuthCredentialsDto ApiKeyAuthCredentials;

};

/**
* Class Reference [UVyWebhookDtoRef]
*/
UCLASS()
class VENLY_API UVyWebhookDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyWebhookDtoRef* ToObject(const FVyWebhookDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyWebhookDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyWebhookDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyWebhookDto Data{};
};
