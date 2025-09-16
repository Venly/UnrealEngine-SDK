#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptCreateErc1155TokenTypeDtoArray.h"
#include "Autogen/Models/Token/VyCreateErc1155TokenTypeResultDto.h"
#include "VyCreateErc1155TokenType_Token.generated.h"

/**
* Request Parameters [FVyCreateErc1155TokenTypeRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateErc1155TokenTypeRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the contract */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The contract address under which you want to create the token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ContractAddress;
	/** This array defines the properties of the token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCreateErc1155TokenTypeDtoArray Creations;

};

/**
* Class Reference [UVyCreateErc1155TokenTypeRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateErc1155TokenTypeRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateErc1155TokenTypeRequestRef* ToObject(const FVyCreateErc1155TokenTypeRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateErc1155TokenTypeRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateErc1155TokenTypeRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateErc1155TokenTypeRequest Data{};
};

/**
* Response Parameters [FVyCreateErc1155TokenTypeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateErc1155TokenTypeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyCreateErc1155TokenTypeResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateErc1155TokenTypeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateErc1155TokenTypeCompleteBP, FVyCreateErc1155TokenTypeResponse, Result);
