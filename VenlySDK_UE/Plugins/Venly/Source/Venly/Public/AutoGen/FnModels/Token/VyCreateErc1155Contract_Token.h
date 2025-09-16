#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptMediaDtoArray.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Optionals/VyOptRoyaltiesReceiverDto.h"
#include "Autogen/Optionals/VyOptStorageDto.h"
#include "Autogen/Models/Token/VyDeployedErc1155ContractDto.h"
#include "VyCreateErc1155Contract_Token.generated.h"

/**
* Request Parameters [FVyCreateErc1155ContractRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateErc1155ContractRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain on which your contract/collection will be created */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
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
	/** This is the media object where you can add an optional key-value pair */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptMediaDtoArray Media;
	/** The wallet address which will have admin access to the contract. The owner can call the admin right functions on the contract. You will be co-owning the contract with Venly where you will be the public owner of the contract. Venly is still allowed to do mints on your behalf. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Owner;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool AutoApprovedAddressesLocked;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptRoyaltiesReceiverDto Royalties;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptStorageDto Storage;
	/** You can optionally provide the `companyId` to specify for which company the contract should be created. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString CompanyId;

};

/**
* Class Reference [UVyCreateErc1155ContractRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateErc1155ContractRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateErc1155ContractRequestRef* ToObject(const FVyCreateErc1155ContractRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateErc1155ContractRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateErc1155ContractRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateErc1155ContractRequest Data{};
};

/**
* Response Parameters [FVyCreateErc1155ContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateErc1155ContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyDeployedErc1155ContractDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateErc1155ContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateErc1155ContractCompleteBP, FVyCreateErc1155ContractResponse, Result);
