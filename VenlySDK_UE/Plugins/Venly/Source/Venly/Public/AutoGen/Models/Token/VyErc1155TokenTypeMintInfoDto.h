#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyMintDestinationDto.h"
#include "VyErc1155TokenTypeMintInfoDto.generated.h"

/**
* Model [FVyErc1155TokenTypeMintInfoDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenTypeMintInfoDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedOn;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Status;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyMintDestinationDto Destination;

};

/**
* Class Reference [UVyErc1155TokenTypeMintInfoDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenTypeMintInfoDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenTypeMintInfoDtoRef* ToObject(const FVyErc1155TokenTypeMintInfoDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenTypeMintInfoDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenTypeMintInfoDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenTypeMintInfoDto Data{};
};
