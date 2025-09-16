#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Shared/VyTypeValueDto.h"
#include "Autogen/Models/Wallet/VyNftContractDto.h"
#include "Autogen/Models/Wallet/VyAttributeDto.h"
#include "VyNftDto.generated.h"

/**
* Model [FVyNftDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyNftDto : public FVyDTO
{
	GENERATED_BODY()

	/** The token `ID` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** NFT name */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Name;
	/** Description of the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Description;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Url;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString BackgroundColor;
	/** The URL of the NFT image */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImageUrl;
	/** The URL of the NFT image */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImagePreviewUrl;
	/** The URL of the NFT image */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString ImageThumbnailUrl;
	/** An array of external NFT media such as video, audio, and animations */
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyTypeValueDto> AnimationUrls;
	/** Indication if the token is fungible or not */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Fungible;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyNftContractDto Contract;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVyAttributeDto> Attributes;
	/** Balance of the NFTs */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int Balance;
	UPROPERTY(BlueprintReadWrite, Category="Venly") int FinalBalance;
	/** Indication if royalties are applicable on the NFT transfer */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool TransferFees;

};

/**
* Class Reference [UVyNftDtoRef]
*/
UCLASS()
class VENLY_API UVyNftDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyNftDtoRef* ToObject(const FVyNftDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyNftDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyNftDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyNftDto Data{};
};
