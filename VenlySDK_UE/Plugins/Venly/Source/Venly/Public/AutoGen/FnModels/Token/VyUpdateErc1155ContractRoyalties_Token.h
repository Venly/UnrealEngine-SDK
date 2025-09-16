#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptRoyaltiesReceiverDto.h"
#include "Autogen/Models/Shared/VyTransactionHashResultDto.h"
#include "VyUpdateErc1155ContractRoyalties_Token.generated.h"

/**
* Request Parameters [FVyUpdateErc1155ContractRoyaltiesRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155ContractRoyaltiesRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptRoyaltiesReceiverDto Royalties;

};

/**
* Class Reference [UVyUpdateErc1155ContractRoyaltiesRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateErc1155ContractRoyaltiesRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateErc1155ContractRoyaltiesRequestRef* ToObject(const FVyUpdateErc1155ContractRoyaltiesRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateErc1155ContractRoyaltiesRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateErc1155ContractRoyaltiesRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateErc1155ContractRoyaltiesRequest Data{};
};

/**
* Response Parameters [FVyUpdateErc1155ContractRoyaltiesResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155ContractRoyaltiesResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyTransactionHashResultDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateErc1155ContractRoyaltiesCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateErc1155ContractRoyaltiesCompleteBP, FVyUpdateErc1155ContractRoyaltiesResponse, Result);
