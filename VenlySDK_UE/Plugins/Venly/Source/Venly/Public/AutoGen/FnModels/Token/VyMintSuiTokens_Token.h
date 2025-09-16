#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Optionals/VyOptMintDestinationDtoArray.h"
#include "Autogen/Models/Token/VyMintErc1155TokensResultDto.h"
#include "VyMintSuiTokens_Token.generated.h"

/**
* Request Parameters [FVyMintSuiTokensRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMintSuiTokensRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the contract */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Chain{TEXT("SUI")};
	/** The contract address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ContractAddress;
	/** The `id` of the token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt TokenTypeId;
	/** An array of objects which include the wallet address or email address where token is to be sent and the amount of tokens to send */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptMintDestinationDtoArray Destinations;

};

/**
* Class Reference [UVyMintSuiTokensRequestRef]
*/
UCLASS()
class VENLY_API UVyMintSuiTokensRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyMintSuiTokensRequestRef* ToObject(const FVyMintSuiTokensRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyMintSuiTokensRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyMintSuiTokensRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyMintSuiTokensRequest Data{};
};

/**
* Response Parameters [FVyMintSuiTokensResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyMintSuiTokensResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMintErc1155TokensResultDto Result;
};

/**
* OnComplete Delegate [FVyOnMintSuiTokensCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnMintSuiTokensCompleteBP, FVyMintSuiTokensResponse, Result);
