#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptAccountSettingsDto.h"
#include "VyUpdateBrandingSettings_Pay.generated.h"

/**
* Request Parameters [FVyUpdateBrandingSettingsRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateBrandingSettingsRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptAccountSettingsDto Settings;

};

/**
* Class Reference [UVyUpdateBrandingSettingsRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateBrandingSettingsRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateBrandingSettingsRequestRef* ToObject(const FVyUpdateBrandingSettingsRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateBrandingSettingsRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateBrandingSettingsRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateBrandingSettingsRequest Data{};
};
