#pragma once
#include "Models/VyCoreModels.h"
#include "VyExportWalletResultDto.generated.h"

/**
* Model [FVyExportWalletResultDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyExportWalletResultDto : public FVyDTO
{
	GENERATED_BODY()

	/** JSON file that represents the wallet (warning: this is a string field so make sure the JSON body is escaped properly) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Keystore;
	/** The password of the keystore */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString PrivateKey;

};

/**
* Class Reference [UVyExportWalletResultDtoRef]
*/
UCLASS()
class VENLY_API UVyExportWalletResultDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyExportWalletResultDtoRef* ToObject(const FVyExportWalletResultDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyExportWalletResultDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyExportWalletResultDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyExportWalletResultDto Data{};
};
