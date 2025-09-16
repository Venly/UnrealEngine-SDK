#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyTransactionResultDto.h"
#include "VyCreateTransaction_NftTransfer_Wallet.generated.h"

/**
* Request Parameters [FVyCreateTransaction_NftTransferRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_NftTransferRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Controls the execution behavior of the transaction:
- `SAVED`: Transaction is created and saved with a UUID for later execution 
- `READY`: Transaction is created with a UUID, ready for execution, and has an expiration date/time
- **Omit field**: Same behavior as `READY` - transaction is prepared and ready for immediate execution
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyTransactionRequestState Status;
	/** The `contract address` of the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString TokenAddress;
	/** The token `ID` of the NFT */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt TokenId;
	/** Only applicable for fungible tokens. The amount of fungible tokens you want to transfer */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt Amount;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("NFT_TRANSFER")};

	virtual ~FVyCreateTransaction_NftTransferRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCreateTransaction_NftTransferRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateTransaction_NftTransferRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateTransaction_NftTransferRequestRef* ToObject(const FVyCreateTransaction_NftTransferRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateTransaction_NftTransferRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateTransaction_NftTransferRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateTransaction_NftTransferRequest Data{};
};

/**
* Response Parameters [FVyCreateTransaction_NftTransferResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_NftTransferResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateTransaction_NftTransferCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateTransaction_NftTransferCompleteBP, FVyCreateTransaction_NftTransferResponse, Result);
