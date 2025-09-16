#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Misc/VyOptJsonToken.h"
#include "VyContractOutputParamDto.generated.h"

/**
* Model [FVyContractOutputParamDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyContractOutputParamDto : public FVyDTO
{
	GENERATED_BODY()

	/** The type of output */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken Params;

};

/**
* Class Reference [UVyContractOutputParamDtoRef]
*/
UCLASS()
class VENLY_API UVyContractOutputParamDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyContractOutputParamDtoRef* ToObject(const FVyContractOutputParamDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyContractOutputParamDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyContractOutputParamDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyContractOutputParamDto Data{};
};
