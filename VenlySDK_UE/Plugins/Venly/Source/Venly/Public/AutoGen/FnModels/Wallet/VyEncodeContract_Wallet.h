#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptContractEncodeRequestInputParamArray.h"
#include "Autogen/Optionals/VyOptContractEncodeRequestOutputParamArray.h"
#include "Autogen/Models/Wallet/VyContractEncodeResultDto.h"
#include "VyEncodeContract_Wallet.generated.h"

/**
* Request Parameters [FVyEncodeContractRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyEncodeContractRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the contract */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The contract function name for which you want to encode the input parameters */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString FunctionName;
	/** Array of inputs needed to call the function */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptContractEncodeRequestInputParamArray Inputs;
	/** Array of expected outputs */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptContractEncodeRequestOutputParamArray Outputs;

	virtual ~FVyEncodeContractRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyEncodeContractRequestRef]
*/
UCLASS()
class VENLY_API UVyEncodeContractRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyEncodeContractRequestRef* ToObject(const FVyEncodeContractRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyEncodeContractRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyEncodeContractRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyEncodeContractRequest Data{};
};

/**
* Response Parameters [FVyEncodeContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyEncodeContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyContractEncodeResultDto Result;
};

/**
* OnComplete Delegate [FVyOnEncodeContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnEncodeContractCompleteBP, FVyEncodeContractResponse, Result);
