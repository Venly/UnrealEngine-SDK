#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptBuildContractExecutionTransactionRequest.h"
#include "Autogen/Optionals/VyOptBuildGasTransferTransactionRequest.h"
#include "Autogen/Optionals/VyOptBuildMultiTransferTransactionRequest.h"
#include "Autogen/Optionals/VyOptBuildNftTransferTransactionRequest.h"
#include "Autogen/Optionals/VyOptBuildTokenTransferTransactionRequest.h"
#include "Autogen/Optionals/VyOptBuildTransferTransactionRequest.h"
#include "VyBuildTransactionRequestVariant.generated.h"

/**
* Model [FVyBuildTransactionRequestVariant]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildTransactionRequestVariant : public FVyVariantDTO
{
	GENERATED_BODY()

	/** VARIANT TYPE [EVyTransferType] */
	/**
	* The type of transfer.
	*/
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyTransferType VariantType;

	/** VARIANT STRUCTS */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildContractExecutionTransactionRequest ContractExecution;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildGasTransferTransactionRequest GasTransfer;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildMultiTransferTransactionRequest MultiTransfer;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildNftTransferTransactionRequest NftTransfer;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildTokenTransferTransactionRequest TokenTransfer;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildTransferTransactionRequest Transfer;
};

/**
* Class Reference [UVyBuildTransactionRequestVariantRef]
*/
UCLASS()
class VENLY_API UVyBuildTransactionRequestVariantRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildTransactionRequestVariantRef* ToObject(const FVyBuildTransactionRequestVariant& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildTransactionRequestVariantRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildTransactionRequestVariant& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildTransactionRequestVariant Data{};
};
