#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptCreatePinSigningMethodRequest.h"
#include "Autogen/Optionals/VyOptCreateEmergencyCodeSigningMethodRequest.h"
#include "Autogen/Optionals/VyOptCreateBiometricSigningMethodRequest.h"
#include "Autogen/Optionals/VyOptCreatePasswordSigningMethodRequest.h"
#include "VyCreateSigningMethodRequestVariant.generated.h"

/**
* Model [FVyCreateSigningMethodRequestVariant]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSigningMethodRequestVariant : public FVyVariantDTO
{
	GENERATED_BODY()

	/** VARIANT TYPE [EVySigningMethodType] */
	/**
	* Authentication method type (first method must be PIN)
	*/
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVySigningMethodType VariantType;

	/** VARIANT STRUCTS */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCreatePinSigningMethodRequest Pin;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCreateEmergencyCodeSigningMethodRequest EmergencyCode;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCreateBiometricSigningMethodRequest Biometric;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCreatePasswordSigningMethodRequest Password;
};

/**
* Class Reference [UVyCreateSigningMethodRequestVariantRef]
*/
UCLASS()
class VENLY_API UVyCreateSigningMethodRequestVariantRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateSigningMethodRequestVariantRef* ToObject(const FVyCreateSigningMethodRequestVariant& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateSigningMethodRequestVariantRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateSigningMethodRequestVariant& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateSigningMethodRequestVariant Data{};
};
