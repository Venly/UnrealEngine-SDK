#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Token/VyErc1155TokenTypeSupplyDto.h"
#include "VyErc1155TokenTypeSummaryDto.generated.h"

/**
* Model [FVyErc1155TokenTypeSummaryDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenTypeSummaryDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Chain;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ContractAddress;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TokenTypeId;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Image;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImagePreview;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImageThumbnail;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Fungible;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString OnChainStatus;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc1155TokenTypeSupplyDto Supply;

};

/**
* Class Reference [UVyErc1155TokenTypeSummaryDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenTypeSummaryDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenTypeSummaryDtoRef* ToObject(const FVyErc1155TokenTypeSummaryDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenTypeSummaryDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenTypeSummaryDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenTypeSummaryDto Data{};
};
