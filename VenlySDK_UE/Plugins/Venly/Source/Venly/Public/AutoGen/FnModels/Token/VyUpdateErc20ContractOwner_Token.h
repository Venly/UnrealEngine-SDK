#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Shared/VyTransactionHashResultDto.h"
#include "VyUpdateErc20ContractOwner_Token.generated.h"

/**
* Request Parameters [FVyUpdateErc20ContractOwnerRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc20ContractOwnerRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Wallet address of the new owner for the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Owner;

};

/**
* Class Reference [UVyUpdateErc20ContractOwnerRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateErc20ContractOwnerRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateErc20ContractOwnerRequestRef* ToObject(const FVyUpdateErc20ContractOwnerRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateErc20ContractOwnerRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateErc20ContractOwnerRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateErc20ContractOwnerRequest Data{};
};

/**
* Response Parameters [FVyUpdateErc20ContractOwnerResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc20ContractOwnerResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionHashResultDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateErc20ContractOwnerCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateErc20ContractOwnerCompleteBP, FVyUpdateErc20ContractOwnerResponse, Result);
