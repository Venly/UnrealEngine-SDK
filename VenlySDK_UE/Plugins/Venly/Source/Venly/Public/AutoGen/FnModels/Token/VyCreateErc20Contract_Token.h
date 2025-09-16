#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptInt.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Token/VyDeployedErc20ContractDto.h"
#include "VyCreateErc20Contract_Token.generated.h"

/**
* Request Parameters [FVyCreateErc20ContractRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateErc20ContractRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The name of the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Name;
	/** The symbol for your token contract. (generated based on name if empty) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Symbol;
	/** The maximum amount of tokens allowed to be minted. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptInt MaxSupply;
	/** Indication wether the tokens will be burnable or not. Burning tokens is the act of sending tokens to a wallet that cannot be accessed */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool Burnable;
	/** The wallet address who will be the owner of this token contract. The owner will have admin rights on the token contract. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Owner;
	/** You can optionally provide the `companyId` to specify for which company the contract should be created. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString CompanyId;

};

/**
* Class Reference [UVyCreateErc20ContractRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateErc20ContractRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateErc20ContractRequestRef* ToObject(const FVyCreateErc20ContractRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateErc20ContractRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateErc20ContractRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateErc20ContractRequest Data{};
};

/**
* Response Parameters [FVyCreateErc20ContractResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateErc20ContractResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyDeployedErc20ContractDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateErc20ContractCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateErc20ContractCompleteBP, FVyCreateErc20ContractResponse, Result);
