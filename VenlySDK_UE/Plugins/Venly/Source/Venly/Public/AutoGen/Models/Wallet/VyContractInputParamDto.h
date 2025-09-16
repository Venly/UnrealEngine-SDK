#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Misc/VyOptJsonToken.h"
#include "VyContractInputParamDto.generated.h"

/**
* Model [FVyContractInputParamDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyContractInputParamDto : public FVyDTO
{
	GENERATED_BODY()

	/** Type of the input parameter (ex. uint256) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken Value;

};

/**
* Class Reference [UVyContractInputParamDtoRef]
*/
UCLASS()
class VENLY_API UVyContractInputParamDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyContractInputParamDtoRef* ToObject(const FVyContractInputParamDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyContractInputParamDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyContractInputParamDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyContractInputParamDto Data{};
};
