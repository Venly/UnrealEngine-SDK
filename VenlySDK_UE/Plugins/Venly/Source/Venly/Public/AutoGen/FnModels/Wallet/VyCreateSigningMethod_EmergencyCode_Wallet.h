#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VySigningMethodDto.h"
#include "VyCreateSigningMethod_EmergencyCode_Wallet.generated.h"

/**
* Request Parameters [FVyCreateSigningMethod_EmergencyCodeRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSigningMethod_EmergencyCodeRequest : public FVyDTO
{
	GENERATED_BODY()

	/** 25-character emergency recovery code (auto-generated if empty). Can only be added after PIN is set. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** Authentication method type (first method must be PIN) */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("EMERGENCY_CODE")};

};

/**
* Class Reference [UVyCreateSigningMethod_EmergencyCodeRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateSigningMethod_EmergencyCodeRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateSigningMethod_EmergencyCodeRequestRef* ToObject(const FVyCreateSigningMethod_EmergencyCodeRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateSigningMethod_EmergencyCodeRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateSigningMethod_EmergencyCodeRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateSigningMethod_EmergencyCodeRequest Data{};
};

/**
* Response Parameters [FVyCreateSigningMethod_EmergencyCodeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSigningMethod_EmergencyCodeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVySigningMethodDto> Result;
};

/**
* OnComplete Delegate [FVyOnCreateSigningMethod_EmergencyCodeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateSigningMethod_EmergencyCodeCompleteBP, FVyCreateSigningMethod_EmergencyCodeResponse, Result);
