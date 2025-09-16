#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyCreateBiometricSigningMethodRequest.generated.h"

/**
* Model [FVyCreateBiometricSigningMethodRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateBiometricSigningMethodRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Biometric identifier or template hash. Can only be added after PIN is set. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** Unique device identifier */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString PhysicalDeviceId;
	/** Authentication method type (first method must be PIN) */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("BIOMETRIC")};

};

/**
* Class Reference [UVyCreateBiometricSigningMethodRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateBiometricSigningMethodRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateBiometricSigningMethodRequestRef* ToObject(const FVyCreateBiometricSigningMethodRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateBiometricSigningMethodRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateBiometricSigningMethodRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateBiometricSigningMethodRequest Data{};
};
