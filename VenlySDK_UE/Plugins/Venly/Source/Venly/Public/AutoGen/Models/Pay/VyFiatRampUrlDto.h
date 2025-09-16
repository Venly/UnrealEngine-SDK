#pragma once
#include "Models/VyCoreModels.h"
#include "VyFiatRampUrlDto.generated.h"

/**
* Model [FVyFiatRampUrlDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyFiatRampUrlDto : public FVyDTO
{
	GENERATED_BODY()

	/** The generated on/off ramp URL. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Url;

};

/**
* Class Reference [UVyFiatRampUrlDtoRef]
*/
UCLASS()
class VENLY_API UVyFiatRampUrlDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyFiatRampUrlDtoRef* ToObject(const FVyFiatRampUrlDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyFiatRampUrlDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyFiatRampUrlDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyFiatRampUrlDto Data{};
};
