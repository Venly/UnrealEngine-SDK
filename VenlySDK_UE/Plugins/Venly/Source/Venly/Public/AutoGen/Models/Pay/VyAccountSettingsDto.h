#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptAccountBrandingSettingsDto.h"
#include "VyAccountSettingsDto.generated.h"

/**
* Model [FVyAccountSettingsDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyAccountSettingsDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptAccountBrandingSettingsDto Branding;

};

/**
* Class Reference [UVyAccountSettingsDtoRef]
*/
UCLASS()
class VENLY_API UVyAccountSettingsDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyAccountSettingsDtoRef* ToObject(const FVyAccountSettingsDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyAccountSettingsDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyAccountSettingsDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyAccountSettingsDto Data{};
};
