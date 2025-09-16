#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "VyErc1155ContractMetadataDto.generated.h"

/**
* Model [FVyErc1155ContractMetadataDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155ContractMetadataDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Description;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ExternalUrl;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Image;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyJsonToken Media;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ExternalLink;

	virtual ~FVyErc1155ContractMetadataDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyErc1155ContractMetadataDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155ContractMetadataDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155ContractMetadataDtoRef* ToObject(const FVyErc1155ContractMetadataDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155ContractMetadataDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155ContractMetadataDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155ContractMetadataDto Data{};
};
