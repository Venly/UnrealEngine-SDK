#pragma once
#include "Models/VyCoreModels.h"
#include "VyPublicKeyDto.generated.h"

/**
* Model [FVyPublicKeyDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyPublicKeyDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Keyspec{TEXT("RSA_2048")};
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString PublicKey;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString EncryptionAlgorithm;

};

/**
* Class Reference [UVyPublicKeyDtoRef]
*/
UCLASS()
class VENLY_API UVyPublicKeyDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyPublicKeyDtoRef* ToObject(const FVyPublicKeyDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyPublicKeyDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyPublicKeyDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyPublicKeyDto Data{};
};
