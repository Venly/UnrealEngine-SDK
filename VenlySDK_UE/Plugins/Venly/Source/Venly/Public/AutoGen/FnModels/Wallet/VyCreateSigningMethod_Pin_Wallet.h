#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VySigningMethodDto.h"
#include "VyCreateSigningMethod_Pin_Wallet.generated.h"

/**
* Request Parameters [FVyCreateSigningMethod_PinRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSigningMethod_PinRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Six-digit PIN code (mandatory as first signing method) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** Authentication method type (first method must be PIN) */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("PIN")};

};

/**
* Class Reference [UVyCreateSigningMethod_PinRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateSigningMethod_PinRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateSigningMethod_PinRequestRef* ToObject(const FVyCreateSigningMethod_PinRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateSigningMethod_PinRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateSigningMethod_PinRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateSigningMethod_PinRequest Data{};
};

/**
* Response Parameters [FVyCreateSigningMethod_PinResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSigningMethod_PinResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVySigningMethodDto> Result;
};

/**
* OnComplete Delegate [FVyOnCreateSigningMethod_PinCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateSigningMethod_PinCompleteBP, FVyCreateSigningMethod_PinResponse, Result);
