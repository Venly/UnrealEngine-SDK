#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Optionals/VyOptMintDestinationDtoArray.h"
#include "Autogen/Models/Token/VyMintErc1155TokensResultDto.h"
#include "VyMintErc1155Tokens_Token.generated.h"

/**
* Request Parameters [FVyMintErc1155TokensRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMintErc1155TokensRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the contract */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The contract address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ContractAddress;
	/** The `id` of the token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt TokenTypeId;
	/** An array of objects which include the wallet address or email address where token is to be sent and the amount of tokens to send */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptMintDestinationDtoArray Destinations;

};

/**
* Class Reference [UVyMintErc1155TokensRequestRef]
*/
UCLASS()
class VENLY_API UVyMintErc1155TokensRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMintErc1155TokensRequestRef* ToObject(const FVyMintErc1155TokensRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMintErc1155TokensRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMintErc1155TokensRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMintErc1155TokensRequest Data{};
};

/**
* Response Parameters [FVyMintErc1155TokensResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMintErc1155TokensResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMintErc1155TokensResultDto Result;
};

/**
* OnComplete Delegate [FVyOnMintErc1155TokensCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnMintErc1155TokensCompleteBP, FVyMintErc1155TokensResponse, Result);
