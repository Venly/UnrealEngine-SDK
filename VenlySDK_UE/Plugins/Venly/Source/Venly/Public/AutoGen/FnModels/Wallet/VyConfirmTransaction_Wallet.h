#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyConfirmTransactionResultDto.h"
#include "VyConfirmTransaction_Wallet.generated.h"

/**
* Request Parameters [FVyConfirmTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyConfirmTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;

	virtual ~FVyConfirmTransactionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyConfirmTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyConfirmTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyConfirmTransactionRequestRef* ToObject(const FVyConfirmTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyConfirmTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyConfirmTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyConfirmTransactionRequest Data{};
};

/**
* Response Parameters [FVyConfirmTransactionResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyConfirmTransactionResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyConfirmTransactionResultDto Result;
};

/**
* OnComplete Delegate [FVyOnConfirmTransactionCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnConfirmTransactionCompleteBP, FVyConfirmTransactionResponse, Result);
