#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/VyEnums_generated.h"
#include "VyBuildNftTransferTransactionRequest.generated.h"

/**
* Model [FVyBuildNftTransferTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildNftTransferTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The `contract address` of the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString TokenAddress;
	/** The token `ID` of the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt TokenId;
	/** Only applicable for fungible tokens. The amount of fungible tokens you want to transfer */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Amount;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken ChainSpecificFields;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("NFT_TRANSFER")};

	virtual ~FVyBuildNftTransferTransactionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildNftTransferTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyBuildNftTransferTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildNftTransferTransactionRequestRef* ToObject(const FVyBuildNftTransferTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildNftTransferTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildNftTransferTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildNftTransferTransactionRequest Data{};
};
