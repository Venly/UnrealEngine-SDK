#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyTransactionResultDto.h"
#include "VyExecuteTransactionByUuid_Wallet.generated.h"

/**
* Request Parameters [FVyExecuteTransactionByUuidRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExecuteTransactionByUuidRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;

	virtual ~FVyExecuteTransactionByUuidRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyExecuteTransactionByUuidRequestRef]
*/
UCLASS()
class VENLY_API UVyExecuteTransactionByUuidRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyExecuteTransactionByUuidRequestRef* ToObject(const FVyExecuteTransactionByUuidRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyExecuteTransactionByUuidRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyExecuteTransactionByUuidRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyExecuteTransactionByUuidRequest Data{};
};

/**
* Response Parameters [FVyExecuteTransactionByUuidResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExecuteTransactionByUuidResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnExecuteTransactionByUuidCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnExecuteTransactionByUuidCompleteBP, FVyExecuteTransactionByUuidResponse, Result);
