#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Shared/VyTransactionHashResultDto.h"
#include "VyUpdateErc1155ContractOwner_Token.generated.h"

/**
* Request Parameters [FVyUpdateErc1155ContractOwnerRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155ContractOwnerRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The wallet address of the new owner that will have admin rights on the contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Owner;

};

/**
* Class Reference [UVyUpdateErc1155ContractOwnerRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateErc1155ContractOwnerRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateErc1155ContractOwnerRequestRef* ToObject(const FVyUpdateErc1155ContractOwnerRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateErc1155ContractOwnerRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateErc1155ContractOwnerRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateErc1155ContractOwnerRequest Data{};
};

/**
* Response Parameters [FVyUpdateErc1155ContractOwnerResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155ContractOwnerResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionHashResultDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateErc1155ContractOwnerCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateErc1155ContractOwnerCompleteBP, FVyUpdateErc1155ContractOwnerResponse, Result);
