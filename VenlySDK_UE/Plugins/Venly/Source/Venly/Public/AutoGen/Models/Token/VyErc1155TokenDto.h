#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Token/VyErc1155TokenMintsInfoDto.h"
#include "VyErc1155TokenDto.generated.h"

/**
* Model [FVyErc1155TokenDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyErc1155TokenDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The address of the NFT's smart contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ContractAddress;
	/** Unique identifier for the token-type. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TokenTypeId;
	/** Unique identifier for the token. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int TokenId;
	/** URI pointing to the token's metadata. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString TokenUri;
	/** The name of the NFT. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	/** URL of the token's main image. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Image;
	/** URL of the token's preview image. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImagePreview;
	/** URL of the token's thumbnail image. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImageThumbnail;
	/** Indicates whether the token is fungible. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Fungible;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyErc1155TokenMintsInfoDto Mints;

};

/**
* Class Reference [UVyErc1155TokenDtoRef]
*/
UCLASS()
class VENLY_API UVyErc1155TokenDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyErc1155TokenDtoRef* ToObject(const FVyErc1155TokenDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyErc1155TokenDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyErc1155TokenDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyErc1155TokenDto Data{};
};
