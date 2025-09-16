#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptContractDecodeRequestOutputParamArray.h"
#include "Autogen/Models/Wallet/VyContractDecodeResultDto.h"
#include "VyDecodeContract_Wallet.generated.h"

/**
* Request Parameters [FVyDecodeContractRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyDecodeContractRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the contract */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The encoded data of the contract function call */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Data;
	/** Array of expected outputs */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptContractDecodeRequestOutputParamArray Outputs;

	virtual ~FVyDecodeContractRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyDecodeContractRequestRef]
*/
UCLASS()
class VENLY_API UVyDecodeContractRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyDecodeContractRequestRef* ToObject(const FVyDecodeContractRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyDecodeContractRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyDecodeContractRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyDecodeContractRequest Data{};
};

/**
* Response Parameters [FVyDecodeContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyDecodeContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVyContractDecodeResultDto> Result;
};

/**
* OnComplete Delegate [FVyOnDecodeContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnDecodeContractCompleteBP, FVyDecodeContractResponse, Result);
