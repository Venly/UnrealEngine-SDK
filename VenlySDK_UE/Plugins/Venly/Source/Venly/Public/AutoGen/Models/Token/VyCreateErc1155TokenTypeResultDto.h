#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenTypeCreationDto.h"
#include "VyCreateErc1155TokenTypeResultDto.generated.h"

/**
* Model [FVyCreateErc1155TokenTypeResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateErc1155TokenTypeResultDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyErc1155TokenTypeCreationDto> Creations;

};

/**
* Class Reference [UVyCreateErc1155TokenTypeResultDtoRef]
*/
UCLASS()
class VENLY_API UVyCreateErc1155TokenTypeResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateErc1155TokenTypeResultDtoRef* ToObject(const FVyCreateErc1155TokenTypeResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateErc1155TokenTypeResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateErc1155TokenTypeResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateErc1155TokenTypeResultDto Data{};
};
