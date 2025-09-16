#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyCreateEmergencyCodeSigningMethodRequest.generated.h"

/**
* Model [FVyCreateEmergencyCodeSigningMethodRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateEmergencyCodeSigningMethodRequest : public FVyDTO
{
	GENERATED_BODY()

	/** 25-character emergency recovery code (auto-generated if empty). Can only be added after PIN is set. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** Authentication method type (first method must be PIN) */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("EMERGENCY_CODE")};

};

/**
* Class Reference [UVyCreateEmergencyCodeSigningMethodRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateEmergencyCodeSigningMethodRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateEmergencyCodeSigningMethodRequestRef* ToObject(const FVyCreateEmergencyCodeSigningMethodRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateEmergencyCodeSigningMethodRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateEmergencyCodeSigningMethodRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateEmergencyCodeSigningMethodRequest Data{};
};
