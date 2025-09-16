#pragma once
#include "Models/VyCoreModels.h"
#include "VyErc1155TokenMintsInfoDto.generated.h"

/**
* Model [FVyErc1155TokenMintsInfoDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenMintsInfoDto : public FVyDTO
{
	GENERATED_BODY()

	/** Number of pending mints. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int64 Pending;
	/** Number of successful mints. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int64 Succeeded;
	/** Number of failed mints. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int64 Failed;

};

/**
* Class Reference [UVyErc1155TokenMintsInfoDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenMintsInfoDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenMintsInfoDtoRef* ToObject(const FVyErc1155TokenMintsInfoDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenMintsInfoDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenMintsInfoDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenMintsInfoDto Data{};
};
