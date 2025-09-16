#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "VyIconLinksDto.generated.h"

/**
* Model [FVyIconLinksDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyIconLinksDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Object;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Data;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool HasMore;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Url;

	virtual ~FVyIconLinksDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyIconLinksDtoRef]
*/
UCLASS()
class VENLY_API UVyIconLinksDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyIconLinksDtoRef* ToObject(const FVyIconLinksDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyIconLinksDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyIconLinksDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyIconLinksDto Data{};
};
