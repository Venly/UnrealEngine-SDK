#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptAnimationUrlDtoArray.h"
#include "Autogen/Optionals/VyOptErc1155TokenAttributeDtoArray.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyUpdateErc1155TokenTypeMetadata_Token.generated.h"

/**
* Request Parameters [FVyUpdateErc1155TokenTypeMetadataRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155TokenTypeMetadataRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The name of the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Name;
	/** The description of the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Description;
	/** The image URL for the image of the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Image;
	/** This can be anything such as a link to your website, landing page, etc */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ExternalUrl;
	/** A hex color code for the background of the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString BackgroundColor;
	/** The `animationUrls` is an array so you can add more than one piece of media to an NFT. [Read more](https://docs.venly.io/docs/animation-media#animationurls) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptAnimationUrlDtoArray AnimationUrls;
	/** In the token type you can define an attribute as one of three types: `property, stat, boost`. [Read more](https://docs.venly.io/docs/nft-attributes) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptErc1155TokenAttributeDtoArray Attributes;

};

/**
* Class Reference [UVyUpdateErc1155TokenTypeMetadataRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateErc1155TokenTypeMetadataRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateErc1155TokenTypeMetadataRequestRef* ToObject(const FVyUpdateErc1155TokenTypeMetadataRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateErc1155TokenTypeMetadataRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateErc1155TokenTypeMetadataRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateErc1155TokenTypeMetadataRequest Data{};
};

/**
* Response Parameters [FVyUpdateErc1155TokenTypeMetadataResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155TokenTypeMetadataResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateErc1155TokenTypeMetadataCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateErc1155TokenTypeMetadataCompleteBP, FVyUpdateErc1155TokenTypeMetadataResponse, Result);
