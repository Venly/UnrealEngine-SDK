#pragma once
#include "Models/VyCoreModels.h"
#include "VyBuildSignatureResultDto.generated.h"

/**
* Model [FVyBuildSignatureResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildSignatureResultDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Success;

};

/**
* Class Reference [UVyBuildSignatureResultDtoRef]
*/
UCLASS()
class VENLY_API UVyBuildSignatureResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildSignatureResultDtoRef* ToObject(const FVyBuildSignatureResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildSignatureResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildSignatureResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildSignatureResultDto Data{};
};
