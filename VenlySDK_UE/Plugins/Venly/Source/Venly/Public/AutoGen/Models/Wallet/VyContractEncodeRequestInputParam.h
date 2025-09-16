#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyContractEncodeRequestInputParam.generated.h"

/**
* Model [FVyContractEncodeRequestInputParam]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyContractEncodeRequestInputParam : public FVyDTO
{
	GENERATED_BODY()

	/** Type of the input parameter (ex. uint256) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;
	/** Value of the input parameter. This needs to be passed as a string value */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;

};

/**
* Class Reference [UVyContractEncodeRequestInputParamRef]
*/
UCLASS()
class VENLY_API UVyContractEncodeRequestInputParamRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyContractEncodeRequestInputParamRef* ToObject(const FVyContractEncodeRequestInputParam& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyContractEncodeRequestInputParamRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyContractEncodeRequestInputParam& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyContractEncodeRequestInputParam Data{};
};
