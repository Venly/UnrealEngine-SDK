#pragma once
#include "Models/VyCoreModels.h"
#include "VyBasicAuthCredentialsDto.generated.h"

/**
* Model [FVyBasicAuthCredentialsDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBasicAuthCredentialsDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Username;

};

/**
* Class Reference [UVyBasicAuthCredentialsDtoRef]
*/
UCLASS()
class VENLY_API UVyBasicAuthCredentialsDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBasicAuthCredentialsDtoRef* ToObject(const FVyBasicAuthCredentialsDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBasicAuthCredentialsDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBasicAuthCredentialsDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBasicAuthCredentialsDto Data{};
};
