#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyAccountBrandingSettingsDto.generated.h"

/**
* Model [FVyAccountBrandingSettingsDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyAccountBrandingSettingsDto : public FVyDTO
{
	GENERATED_BODY()

	/** A color hex code to customize your checkout page. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString PrimaryColor;
	/** A color hex code to customize the PAY button. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SecondaryColor;
	/** This is the id of your previously uploaded icon.  */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Icon;

	virtual ~FVyAccountBrandingSettingsDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyAccountBrandingSettingsDtoRef]
*/
UCLASS()
class VENLY_API UVyAccountBrandingSettingsDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyAccountBrandingSettingsDtoRef* ToObject(const FVyAccountBrandingSettingsDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyAccountBrandingSettingsDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyAccountBrandingSettingsDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyAccountBrandingSettingsDto Data{};
};
