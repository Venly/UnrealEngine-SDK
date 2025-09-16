#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyAnimationUrlDto.generated.h"

/**
* Model [FVyAnimationUrlDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyAnimationUrlDto : public FVyDTO
{
	GENERATED_BODY()

	/** Type of the animation media: `audio`. Supported formats: `mp3 / wav / oga` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;
	/** URL of the animation media */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;

};

/**
* Class Reference [UVyAnimationUrlDtoRef]
*/
UCLASS()
class VENLY_API UVyAnimationUrlDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyAnimationUrlDtoRef* ToObject(const FVyAnimationUrlDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyAnimationUrlDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyAnimationUrlDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyAnimationUrlDto Data{};
};
