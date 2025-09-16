#pragma once
#include "Models/VyCoreModels.h"
#include "VyStripeDashboardResultDto.generated.h"

/**
* Model [FVyStripeDashboardResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyStripeDashboardResultDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Object;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Created;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Url;

};

/**
* Class Reference [UVyStripeDashboardResultDtoRef]
*/
UCLASS()
class VENLY_API UVyStripeDashboardResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyStripeDashboardResultDtoRef* ToObject(const FVyStripeDashboardResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyStripeDashboardResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyStripeDashboardResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyStripeDashboardResultDto Data{};
};
