#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyTransactionResultDto.h"
#include "VyCreateTransaction_MultiTransfer_Wallet.generated.h"

/**
* Request Parameters [FVyCreateTransaction_MultiTransferRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_MultiTransferRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Define multiple transfers here */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken Transfers;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("MULTI_TRANSFER")};

	virtual ~FVyCreateTransaction_MultiTransferRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCreateTransaction_MultiTransferRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateTransaction_MultiTransferRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateTransaction_MultiTransferRequestRef* ToObject(const FVyCreateTransaction_MultiTransferRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateTransaction_MultiTransferRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateTransaction_MultiTransferRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateTransaction_MultiTransferRequest Data{};
};

/**
* Response Parameters [FVyCreateTransaction_MultiTransferResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateTransaction_MultiTransferResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateTransaction_MultiTransferCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateTransaction_MultiTransferCompleteBP, FVyCreateTransaction_MultiTransferResponse, Result);
