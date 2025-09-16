#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptRoyaltiesReceiverDto.h"
#include "Autogen/Models/Token/VyDeployedErc1155ContractDto.h"
#include "VyCreateSuiContract_Token.generated.h"

/**
* Request Parameters [FVyCreateSuiContractRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSuiContractRequest : public FVyDTO
{
	GENERATED_BODY()

	/** You can add an external URL to your collection. This can be anything such as a link to your website */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ExternalUrl;
	/** The symbol for the contract such as **VENS** */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Symbol;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptRoyaltiesReceiverDto Royalties;

};

/**
* Class Reference [UVyCreateSuiContractRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateSuiContractRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateSuiContractRequestRef* ToObject(const FVyCreateSuiContractRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateSuiContractRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateSuiContractRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateSuiContractRequest Data{};
};

/**
* Response Parameters [FVyCreateSuiContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSuiContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyDeployedErc1155ContractDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateSuiContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateSuiContractCompleteBP, FVyCreateSuiContractResponse, Result);
