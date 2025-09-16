#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyChainSpecificFieldsHedera.generated.h"

/**
* Model [FVyChainSpecificFieldsHedera]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyChainSpecificFieldsHedera : public FVyDTO
{
	GENERATED_BODY()

	/** A memo that can be used with a transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString TransactionMemo;

};

/**
* Class Reference [UVyChainSpecificFieldsHederaRef]
*/
UCLASS()
class VENLY_API UVyChainSpecificFieldsHederaRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyChainSpecificFieldsHederaRef* ToObject(const FVyChainSpecificFieldsHedera& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyChainSpecificFieldsHederaRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyChainSpecificFieldsHedera& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyChainSpecificFieldsHedera Data{};
};
