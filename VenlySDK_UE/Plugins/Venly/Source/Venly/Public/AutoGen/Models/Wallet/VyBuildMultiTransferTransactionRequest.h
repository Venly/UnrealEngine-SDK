#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptChainSpecificFieldsHedera.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/VyEnums_generated.h"
#include "VyBuildMultiTransferTransactionRequest.generated.h"

/**
* Model [FVyBuildMultiTransferTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildMultiTransferTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptChainSpecificFieldsHedera ChainSpecificFields;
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

	virtual ~FVyBuildMultiTransferTransactionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildMultiTransferTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyBuildMultiTransferTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildMultiTransferTransactionRequestRef* ToObject(const FVyBuildMultiTransferTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildMultiTransferTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildMultiTransferTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildMultiTransferTransactionRequest Data{};
};
