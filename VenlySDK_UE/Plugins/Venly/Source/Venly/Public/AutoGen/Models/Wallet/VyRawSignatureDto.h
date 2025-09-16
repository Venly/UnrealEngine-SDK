#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyRawSignatureDto.generated.h"

/**
* Raw signature bytes without component separation
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyRawSignatureDto : public FVyDTO
{
	GENERATED_BODY()

	/** Raw signature data as hex string */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Signature;
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("RAW_SIGNATURE")};

};

/**
* Class Reference [UVyRawSignatureDtoRef]
*/
UCLASS()
class VENLY_API UVyRawSignatureDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyRawSignatureDtoRef* ToObject(const FVyRawSignatureDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyRawSignatureDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyRawSignatureDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyRawSignatureDto Data{};
};
