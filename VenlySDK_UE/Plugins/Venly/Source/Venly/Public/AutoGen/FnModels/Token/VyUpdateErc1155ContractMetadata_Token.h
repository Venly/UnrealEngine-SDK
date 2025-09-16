#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptMediaDtoArray.h"
#include "Autogen/Models/Token/VyErc1155TokenContractMetadataDto.h"
#include "VyUpdateErc1155ContractMetadata_Token.generated.h"

/**
* Request Parameters [FVyUpdateErc1155ContractMetadataRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155ContractMetadataRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The name of the contract/collection */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Name;
	/** The symbol for the contract such as **VENS** */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Symbol;
	/** The description of the contract/collection */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Description;
	/** The URL of the image that will be displayed for your collection */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Image;
	/** You can add an external URL to your collection. This can be anything such as a link to your website */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ExternalUrl;
	/** This is the media object where you can add an social links */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptMediaDtoArray Media;

};

/**
* Class Reference [UVyUpdateErc1155ContractMetadataRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateErc1155ContractMetadataRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateErc1155ContractMetadataRequestRef* ToObject(const FVyUpdateErc1155ContractMetadataRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateErc1155ContractMetadataRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateErc1155ContractMetadataRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateErc1155ContractMetadataRequest Data{};
};

/**
* Response Parameters [FVyUpdateErc1155ContractMetadataResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155ContractMetadataResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155TokenContractMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateErc1155ContractMetadataCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateErc1155ContractMetadataCompleteBP, FVyUpdateErc1155ContractMetadataResponse, Result);
