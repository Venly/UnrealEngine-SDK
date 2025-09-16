#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptFloat.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyTransactionResultDto.h"
#include "VyCreateTransaction_GasTransfer_Wallet.generated.h"

/**
* Request Parameters [FVyCreateTransaction_GasTransferRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_GasTransferRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Controls the execution behavior of the transaction:
- `SAVED`: Transaction is created and saved with a UUID for later execution 
- `READY`: Transaction is created with a UUID, ready for execution, and has an expiration date/time
- **Omit field**: Same behavior as `READY` - transaction is prepared and ready for immediate execution
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyTransactionRequestState Status;
	/** The amount of gas you want to transfer */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptFloat Value;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("GAS_TRANSFER")};

	virtual ~FVyCreateTransaction_GasTransferRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCreateTransaction_GasTransferRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateTransaction_GasTransferRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateTransaction_GasTransferRequestRef* ToObject(const FVyCreateTransaction_GasTransferRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateTransaction_GasTransferRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateTransaction_GasTransferRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateTransaction_GasTransferRequest Data{};
};

/**
* Response Parameters [FVyCreateTransaction_GasTransferResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_GasTransferResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateTransaction_GasTransferCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateTransaction_GasTransferCompleteBP, FVyCreateTransaction_GasTransferResponse, Result);
