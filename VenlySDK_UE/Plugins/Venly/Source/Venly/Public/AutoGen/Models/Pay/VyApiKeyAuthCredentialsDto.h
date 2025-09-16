#pragma once
#include "Models/VyCoreModels.h"
#include "VyApiKeyAuthCredentialsDto.generated.h"

/**
* Model [FVyApiKeyAuthCredentialsDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyApiKeyAuthCredentialsDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString AuthenticationHeader;

};

/**
* Class Reference [UVyApiKeyAuthCredentialsDtoRef]
*/
UCLASS()
class VENLY_API UVyApiKeyAuthCredentialsDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyApiKeyAuthCredentialsDtoRef* ToObject(const FVyApiKeyAuthCredentialsDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyApiKeyAuthCredentialsDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyApiKeyAuthCredentialsDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyApiKeyAuthCredentialsDto Data{};
};
