#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenMintInfoDto.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyMintErc1155TokensResultDto.generated.h"

/**
* Model [FVyMintErc1155TokensResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMintErc1155TokensResultDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyErc1155TokenMintInfoDto> Mints;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyMetadataDto Metadata;

};

/**
* Class Reference [UVyMintErc1155TokensResultDtoRef]
*/
UCLASS()
class VENLY_API UVyMintErc1155TokensResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMintErc1155TokensResultDtoRef* ToObject(const FVyMintErc1155TokensResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMintErc1155TokensResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMintErc1155TokensResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMintErc1155TokensResultDto Data{};
};
