#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyContractEncodeRequestOutputParam.generated.h"

/**
* Model [FVyContractEncodeRequestOutputParam]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyContractEncodeRequestOutputParam : public FVyDTO
{
	GENERATED_BODY()

	/** The type of output */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;

};

/**
* Class Reference [UVyContractEncodeRequestOutputParamRef]
*/
UCLASS()
class VENLY_API UVyContractEncodeRequestOutputParamRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyContractEncodeRequestOutputParamRef* ToObject(const FVyContractEncodeRequestOutputParam& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyContractEncodeRequestOutputParamRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyContractEncodeRequestOutputParam& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyContractEncodeRequestOutputParam Data{};
};
