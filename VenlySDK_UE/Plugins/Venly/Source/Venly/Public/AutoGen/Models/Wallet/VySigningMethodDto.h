#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "VySigningMethodDto.generated.h"

/**
* Model [FVySigningMethodDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySigningMethodDto : public FVyDTO
{
	GENERATED_BODY()

	/** The signing method `UUID` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** The type of signing method */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVySigningMethodType Type;
	/** Number of incorrect signing method attempts */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int IncorrectAttempts;
	/** Number of remaining signing method attempts */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int RemainingAttempts;
	/** Date-time when signing method was last successfuly used */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString LastUsedSuccess;
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool HasMasterSecret;

};

/**
* Class Reference [UVySigningMethodDtoRef]
*/
UCLASS()
class VENLY_API UVySigningMethodDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySigningMethodDtoRef* ToObject(const FVySigningMethodDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySigningMethodDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySigningMethodDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySigningMethodDto Data{};
};
