#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptContractInputParamDtoArray.h"
#include "Autogen/Optionals/VyOptContractOutputParamDtoArray.h"
#include "Autogen/Models/Wallet/VyReadContractResultDto.h"
#include "VyReadContract_Wallet.generated.h"

/**
* Request Parameters [FVyReadContractRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyReadContractRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the contract */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletAddress;
	/** The contract address that you want to read */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ContractAddress;
	/** The contract function that you want to call */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FunctionName;
	/** Array of inputs needed to call the function */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptContractInputParamDtoArray Inputs;
	/** Array of expected outputs */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptContractOutputParamDtoArray Outputs;

	virtual ~FVyReadContractRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyReadContractRequestRef]
*/
UCLASS()
class VENLY_API UVyReadContractRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyReadContractRequestRef* ToObject(const FVyReadContractRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyReadContractRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyReadContractRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyReadContractRequest Data{};
};

/**
* Response Parameters [FVyReadContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyReadContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyReadContractResultDto> Result;
};

/**
* OnComplete Delegate [FVyOnReadContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnReadContractCompleteBP, FVyReadContractResponse, Result);
