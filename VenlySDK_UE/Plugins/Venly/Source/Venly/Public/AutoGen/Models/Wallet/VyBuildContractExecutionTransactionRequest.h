#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptFloat.h"
#include "Autogen/Optionals/VyOptContractInputParamDtoArray.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/VyEnums_generated.h"
#include "VyBuildContractExecutionTransactionRequest.generated.h"

/**
* Model [FVyBuildContractExecutionTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildContractExecutionTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The name of the function you want to call */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FunctionName;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptFloat Value;
	/** Array of inputs needed to call the function */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptContractInputParamDtoArray Inputs;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken ChainSpecificFields;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("CONTRACT_EXECUTION")};

	virtual ~FVyBuildContractExecutionTransactionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildContractExecutionTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyBuildContractExecutionTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildContractExecutionTransactionRequestRef* ToObject(const FVyBuildContractExecutionTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildContractExecutionTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildContractExecutionTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildContractExecutionTransactionRequest Data{};
};
