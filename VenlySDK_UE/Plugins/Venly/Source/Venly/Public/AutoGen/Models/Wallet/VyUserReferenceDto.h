#pragma once
#include "Models/VyCoreModels.h"
#include "VyUserReferenceDto.generated.h"

/**
* Model [FVyUserReferenceDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUserReferenceDto : public FVyDTO
{
	GENERATED_BODY()

	/** The wallet ID */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** Updated description */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Reference;
	/** Time-date when the reference was updated */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString CreatedAt;

};

/**
* Class Reference [UVyUserReferenceDtoRef]
*/
UCLASS()
class VENLY_API UVyUserReferenceDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUserReferenceDtoRef* ToObject(const FVyUserReferenceDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUserReferenceDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUserReferenceDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUserReferenceDto Data{};
};
