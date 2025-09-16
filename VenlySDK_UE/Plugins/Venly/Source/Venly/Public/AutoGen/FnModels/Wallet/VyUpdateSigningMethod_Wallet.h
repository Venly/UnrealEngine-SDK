#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VySigningMethodDto.h"
#include "VyUpdateSigningMethod_Wallet.generated.h"

/**
* Request Parameters [FVyUpdateSigningMethodRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateSigningMethodRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The new credential value for the signing method. Format requirements vary by type:
- **PIN**: Must be exactly 6 digits
- **PASSWORD**: Minimum 8 characters with complexity requirements
- **EMERGENCY_CODE**: Exactly 25 characters long. Leave empty to auto-generate.
- **BIOMETRIC**: A unique identifier or template hash (e.g., "face_id_template_abc123")
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** Unique identifier for the physical device used with biometric authentication.
Required only when updating biometric signing methods. This links the 
biometric data to a specific device for enhanced security.
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString PhysicalDeviceId;

};

/**
* Class Reference [UVyUpdateSigningMethodRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateSigningMethodRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateSigningMethodRequestRef* ToObject(const FVyUpdateSigningMethodRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateSigningMethodRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateSigningMethodRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateSigningMethodRequest Data{};
};

/**
* Response Parameters [FVyUpdateSigningMethodResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateSigningMethodResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVySigningMethodDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateSigningMethodCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateSigningMethodCompleteBP, FVyUpdateSigningMethodResponse, Result);
