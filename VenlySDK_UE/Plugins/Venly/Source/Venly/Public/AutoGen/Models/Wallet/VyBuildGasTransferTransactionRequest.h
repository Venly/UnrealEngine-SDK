#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptFloat.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/VyEnums_generated.h"
#include "VyBuildGasTransferTransactionRequest.generated.h"

/**
* Model [FVyBuildGasTransferTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildGasTransferTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The amount of gas you want to transfer */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptFloat Value;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken ChainSpecificFields;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("GAS_TRANSFER")};

	virtual ~FVyBuildGasTransferTransactionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildGasTransferTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyBuildGasTransferTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildGasTransferTransactionRequestRef* ToObject(const FVyBuildGasTransferTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildGasTransferTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildGasTransferTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildGasTransferTransactionRequest Data{};
};
