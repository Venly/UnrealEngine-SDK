#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyMediaDto.generated.h"

/**
* Model [FVyMediaDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMediaDto : public FVyDTO
{
	GENERATED_BODY()

	/** Add media to the NFT contract/collection. [Read more](https://docs.venly.io/docs/collection-info) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyMediaType Type;
	/** URL of image or URL of social links */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;

};

/**
* Class Reference [UVyMediaDtoRef]
*/
UCLASS()
class VENLY_API UVyMediaDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMediaDtoRef* ToObject(const FVyMediaDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMediaDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMediaDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMediaDto Data{};
};
