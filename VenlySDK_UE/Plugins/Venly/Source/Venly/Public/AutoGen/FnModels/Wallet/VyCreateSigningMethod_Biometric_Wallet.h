#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VySigningMethodDto.h"
#include "VyCreateSigningMethod_Biometric_Wallet.generated.h"

/**
* Request Parameters [FVyCreateSigningMethod_BiometricRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSigningMethod_BiometricRequest : public FVyDTO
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
* Class Reference [UVyCreateSigningMethod_BiometricRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateSigningMethod_BiometricRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateSigningMethod_BiometricRequestRef* ToObject(const FVyCreateSigningMethod_BiometricRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateSigningMethod_BiometricRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateSigningMethod_BiometricRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateSigningMethod_BiometricRequest Data{};
};

/**
* Response Parameters [FVyCreateSigningMethod_BiometricResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSigningMethod_BiometricResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVySigningMethodDto> Result;
};

/**
* OnComplete Delegate [FVyOnCreateSigningMethod_BiometricCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateSigningMethod_BiometricCompleteBP, FVyCreateSigningMethod_BiometricResponse, Result);
