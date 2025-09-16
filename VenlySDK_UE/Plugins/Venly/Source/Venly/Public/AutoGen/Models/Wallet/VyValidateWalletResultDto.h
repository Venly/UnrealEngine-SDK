#pragma once
#include "Models/VyCoreModels.h"
#include "VyValidateWalletResultDto.generated.h"

/**
* Model [FVyValidateWalletResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyValidateWalletResultDto : public FVyDTO
{
	GENERATED_BODY()

	/** Indicates if the format of the wallet adress is correct or not */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Valid;

};

/**
* Class Reference [UVyValidateWalletResultDtoRef]
*/
UCLASS()
class VENLY_API UVyValidateWalletResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyValidateWalletResultDtoRef* ToObject(const FVyValidateWalletResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyValidateWalletResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyValidateWalletResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyValidateWalletResultDto Data{};
};
