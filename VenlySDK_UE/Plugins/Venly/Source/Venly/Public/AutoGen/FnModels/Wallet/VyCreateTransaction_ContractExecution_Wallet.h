#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptFloat.h"
#include "Autogen/Optionals/VyOptContractInputParamDtoArray.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyTransactionResultDto.h"
#include "VyCreateTransaction_ContractExecution_Wallet.generated.h"

/**
* Request Parameters [FVyCreateTransaction_ContractExecutionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_ContractExecutionRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Controls the execution behavior of the transaction:
- `SAVED`: Transaction is created and saved with a UUID for later execution 
- `READY`: Transaction is created with a UUID, ready for execution, and has an expiration date/time
- **Omit field**: Same behavior as `READY` - transaction is prepared and ready for immediate execution
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyTransactionRequestState Status;
	/** The name of the function you want to call */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FunctionName;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptFloat Value;
	/** Array of inputs needed to call the function */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptContractInputParamDtoArray Inputs;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("CONTRACT_EXECUTION")};

	virtual ~FVyCreateTransaction_ContractExecutionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCreateTransaction_ContractExecutionRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateTransaction_ContractExecutionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateTransaction_ContractExecutionRequestRef* ToObject(const FVyCreateTransaction_ContractExecutionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateTransaction_ContractExecutionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateTransaction_ContractExecutionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateTransaction_ContractExecutionRequest Data{};
};

/**
* Response Parameters [FVyCreateTransaction_ContractExecutionResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_ContractExecutionResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateTransaction_ContractExecutionCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateTransaction_ContractExecutionCompleteBP, FVyCreateTransaction_ContractExecutionResponse, Result);
