#pragma once
#include "Models/VyCoreModels.h"
#include "VyTypeValueDto.generated.h"

/**
* Model [FVyTypeValueDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyTypeValueDto : public FVyDTO
{
	GENERATED_BODY()

	/** The type of media. Possible values are: `video | audio | image` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	/** The URL of the media file */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Value;

};

/**
* Class Reference [UVyTypeValueDtoRef]
*/
UCLASS()
class VENLY_API UVyTypeValueDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyTypeValueDtoRef* ToObject(const FVyTypeValueDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyTypeValueDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyTypeValueDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyTypeValueDto Data{};
};
