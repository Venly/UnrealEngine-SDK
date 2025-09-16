#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptErc20TokenDestinationDtoArray.h"
#include "Autogen/Models/Token/VyMintErc20TokensResultDto.h"
#include "VyMintErc20Tokens_Token.generated.h"

/**
* Request Parameters [FVyMintErc20TokensRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMintErc20TokensRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The token contract address. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ContractAddress;
	/** An array of objects which include the wallet addresses where token are to be sent and the amount of tokens to send. You can define multiple destinations. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptErc20TokenDestinationDtoArray Destinations;

};

/**
* Class Reference [UVyMintErc20TokensRequestRef]
*/
UCLASS()
class VENLY_API UVyMintErc20TokensRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMintErc20TokensRequestRef* ToObject(const FVyMintErc20TokensRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMintErc20TokensRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMintErc20TokensRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMintErc20TokensRequest Data{};
};

/**
* Response Parameters [FVyMintErc20TokensResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMintErc20TokensResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMintErc20TokensResultDto Result;
};

/**
* OnComplete Delegate [FVyOnMintErc20TokensCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnMintErc20TokensCompleteBP, FVyMintErc20TokensResponse, Result);
