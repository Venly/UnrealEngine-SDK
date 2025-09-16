#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VySigningMethodDto.h"
#include "VyUserDto.generated.h"

/**
* Model [FVyUserDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUserDto : public FVyDTO
{
	GENERATED_BODY()

	/** The user `ID` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** Reference description of the user */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Reference;
	/** The date and time when user was created */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedAt;
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FVySigningMethodDto> SigningMethods;

};

/**
* Class Reference [UVyUserDtoRef]
*/
UCLASS()
class VENLY_API UVyUserDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUserDtoRef* ToObject(const FVyUserDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUserDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUserDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUserDto Data{};
};
