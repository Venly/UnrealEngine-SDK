#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyContractDecodeRequestOutputParam.generated.h"

/**
* Model [FVyContractDecodeRequestOutputParam]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyContractDecodeRequestOutputParam : public FVyDTO
{
	GENERATED_BODY()

	/** The type of output */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;

};

/**
* Class Reference [UVyContractDecodeRequestOutputParamRef]
*/
UCLASS()
class VENLY_API UVyContractDecodeRequestOutputParamRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyContractDecodeRequestOutputParamRef* ToObject(const FVyContractDecodeRequestOutputParam& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyContractDecodeRequestOutputParamRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyContractDecodeRequestOutputParam& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyContractDecodeRequestOutputParam Data{};
};
