#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptFloat.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyTransactionResultDto.h"
#include "VyCreateTransaction_Transfer_Wallet.generated.h"

/**
* Request Parameters [FVyCreateTransaction_TransferRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_TransferRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Controls the execution behavior of the transaction:
- `SAVED`: Transaction is created and saved with a UUID for later execution 
- `READY`: Transaction is created with a UUID, ready for execution, and has an expiration date/time
- **Omit field**: Same behavior as `READY` - transaction is prepared and ready for immediate execution
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyTransactionRequestState Status;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Data;
	/** The amount of native coins you want to transfer */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptFloat Value;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("TRANSFER")};

	virtual ~FVyCreateTransaction_TransferRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCreateTransaction_TransferRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateTransaction_TransferRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateTransaction_TransferRequestRef* ToObject(const FVyCreateTransaction_TransferRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateTransaction_TransferRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateTransaction_TransferRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateTransaction_TransferRequest Data{};
};

/**
* Response Parameters [FVyCreateTransaction_TransferResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_TransferResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateTransaction_TransferCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateTransaction_TransferCompleteBP, FVyCreateTransaction_TransferResponse, Result);
