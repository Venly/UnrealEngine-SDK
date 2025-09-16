#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyLineItemDto.h"
#include "VyLineItemsResponseDto.generated.h"

/**
* Model [FVyLineItemsResponseDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyLineItemsResponseDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Object;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyLineItemDto> Data;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool HasMore;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Url;

	virtual ~FVyLineItemsResponseDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyLineItemsResponseDtoRef]
*/
UCLASS()
class VENLY_API UVyLineItemsResponseDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyLineItemsResponseDtoRef* ToObject(const FVyLineItemsResponseDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyLineItemsResponseDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyLineItemsResponseDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyLineItemsResponseDto Data{};
};
