#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyPublicKeyDto.h"
#include "VySecuritySpecificationDto.generated.h"

/**
* Model [FVySecuritySpecificationDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySecuritySpecificationDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyPublicKeyDto> EncryptionKeys;

};

/**
* Class Reference [UVySecuritySpecificationDtoRef]
*/
UCLASS()
class VENLY_API UVySecuritySpecificationDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySecuritySpecificationDtoRef* ToObject(const FVySecuritySpecificationDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySecuritySpecificationDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySecuritySpecificationDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySecuritySpecificationDto Data{};
};
