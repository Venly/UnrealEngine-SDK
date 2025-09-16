#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Pay/VyIconLinksDto.h"
#include "VyIconDetailsDto.generated.h"

/**
* Model [FVyIconDetailsDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyIconDetailsDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Object;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Created;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ExpiresAt;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Filename;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyIconLinksDto Links;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Purpose;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Size;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Title;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Url;

	virtual ~FVyIconDetailsDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyIconDetailsDtoRef]
*/
UCLASS()
class VENLY_API UVyIconDetailsDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyIconDetailsDtoRef* ToObject(const FVyIconDetailsDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyIconDetailsDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyIconDetailsDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyIconDetailsDto Data{};
};
