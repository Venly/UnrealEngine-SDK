#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptSuiTokenTypeCreationDtoArray.h"
#include "Autogen/Models/Token/VyCreateErc1155TokenTypeResultDto.h"
#include "VyCreateSuiTokenType_Token.generated.h"

/**
* Request Parameters [FVyCreateSuiTokenTypeRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSuiTokenTypeRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the contract */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Chain{TEXT("SUI")};
	/** The contract address under which you want to create the token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString ContractAddress;
	/** This array defines the properties of the token-type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptSuiTokenTypeCreationDtoArray Creations;

};

/**
* Class Reference [UVyCreateSuiTokenTypeRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateSuiTokenTypeRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateSuiTokenTypeRequestRef* ToObject(const FVyCreateSuiTokenTypeRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateSuiTokenTypeRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateSuiTokenTypeRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateSuiTokenTypeRequest Data{};
};

/**
* Response Parameters [FVyCreateSuiTokenTypeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSuiTokenTypeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyCreateErc1155TokenTypeResultDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateSuiTokenTypeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateSuiTokenTypeCompleteBP, FVyCreateSuiTokenTypeResponse, Result);
