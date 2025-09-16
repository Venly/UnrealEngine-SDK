#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Shared/VyTypeValueDto.h"
#include "VyNftContractDto.generated.h"

/**
* Model [FVyNftContractDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyNftContractDto : public FVyDTO
{
	GENERATED_BODY()

	/** The name of the NFT collection */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	/** Description of the NFT collection */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Description;
	/** The contract address of the NFT cololection */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	/** Symbol of th NFT collection */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Symbol;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyTypeValueDto Media;
	/** The type of token, such as `ERC_1155` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Verified;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Premium;
	/** Indicates if the NFT is NSFW */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool IsNsfw;
	/** Indicates if the NFT is spam */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool PossibleSpam;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FString> Categories;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Url;
	/** The URL of the image for the NFT collection */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImageUrl;
	/** The external URL such as a link to your website or landing page */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ExternalUrl;

};

/**
* Class Reference [UVyNftContractDtoRef]
*/
UCLASS()
class VENLY_API UVyNftContractDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyNftContractDtoRef* ToObject(const FVyNftContractDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyNftContractDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyNftContractDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyNftContractDto Data{};
};
