#pragma once
#include "Models/VyCoreModels.h"
#include "VyErc1155TokenImageDto.generated.h"

/**
* Model [FVyErc1155TokenImageDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenImageDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Image;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImagePreview;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImageThumbnail;

};

/**
* Class Reference [UVyErc1155TokenImageDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenImageDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenImageDtoRef* ToObject(const FVyErc1155TokenImageDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenImageDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenImageDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenImageDto Data{};
};
