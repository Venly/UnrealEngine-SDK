#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "VyPageableDto.generated.h"

/**
* Model [FVyPageableDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyPageableDto : public FVyDTO
{
	GENERATED_BODY()

	/** The current page number */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Page;
	/** The number of items per page */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Size;

};

/**
* Class Reference [UVyPageableDtoRef]
*/
UCLASS()
class VENLY_API UVyPageableDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyPageableDtoRef* ToObject(const FVyPageableDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyPageableDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyPageableDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyPageableDto Data{};
};
