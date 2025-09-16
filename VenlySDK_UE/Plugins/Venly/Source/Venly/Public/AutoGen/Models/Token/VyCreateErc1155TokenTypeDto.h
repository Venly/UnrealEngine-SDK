#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptAnimationUrlDtoArray.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Optionals/VyOptErc1155TokenAttributeDtoArray.h"
#include "Autogen/Optionals/VyOptMintDestinationDtoArray.h"
#include "Autogen/Optionals/VyOptStorageDto.h"
#include "VyCreateErc1155TokenTypeDto.generated.h"

/**
* Model [FVyCreateErc1155TokenTypeDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateErc1155TokenTypeDto : public FVyDTO
{
	GENERATED_BODY()

	/** Determines if the NFTs from this token-type will be minted as fungible/non fungible. If missing it defaults to false. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool Fungible;
	/** Determines if the NFTs from this token-type will be burnable. If missing it defaults to false. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool Burnable;
	/** Name of the NFTs that will be created from this token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Name;
	/** Description of the NFTs that will be created from this token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Description;
	/** Image of the NFTs that will be created from this token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Image;
	/** External URL of the NFTs that will be created from this token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ExternalUrl;
	/** Background color of the NFTs that will be created from this token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString BackgroundColor;
	/** The `animationUrls` is an array so you can add more than one piece of media to an NFT. [Read more](https://docs.venly.io/docs/animation-media#animationurls) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptAnimationUrlDtoArray AnimationUrls;
	/** Max Supply for NFTs created by this token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt MaxSupply;
	/** In the token type you can define an attribute as one of three types: `property, stat, boost`. [Read more](https://docs.venly.io/docs/nft-attributes) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptErc1155TokenAttributeDtoArray Attributes;
	/** This array if defined will create the token-type and also mint tokens to the provided wallet/email addresses. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptMintDestinationDtoArray Destinations;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStorageDto Storage;

};

/**
* Class Reference [UVyCreateErc1155TokenTypeDtoRef]
*/
UCLASS()
class VENLY_API UVyCreateErc1155TokenTypeDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateErc1155TokenTypeDtoRef* ToObject(const FVyCreateErc1155TokenTypeDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateErc1155TokenTypeDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateErc1155TokenTypeDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateErc1155TokenTypeDto Data{};
};
