#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VySignatureVariant.h"
#include "Autogen/VyEnums_generated.h"
#include "VySignatureInfoDto.generated.h"

/**
* Model [FVySignatureInfoDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignatureInfoDto : public FVyDTO
{
	GENERATED_BODY()

	/** The date-time when the signature was created */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedAt;
	/** The date-time when the signature expires */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime ExpiresAt;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVySignatureVariant SignatureRequest;
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVySignatureRequestType Type;

};

/**
* Class Reference [UVySignatureInfoDtoRef]
*/
UCLASS()
class VENLY_API UVySignatureInfoDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySignatureInfoDtoRef* ToObject(const FVySignatureInfoDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySignatureInfoDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySignatureInfoDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySignatureInfoDto Data{};
};
