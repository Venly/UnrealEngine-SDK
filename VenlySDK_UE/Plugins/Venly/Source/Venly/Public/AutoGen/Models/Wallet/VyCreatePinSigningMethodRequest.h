#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyCreatePinSigningMethodRequest.generated.h"

/**
* Model [FVyCreatePinSigningMethodRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreatePinSigningMethodRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Six-digit PIN code (mandatory as first signing method) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** Authentication method type (first method must be PIN) */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("PIN")};

};

/**
* Class Reference [UVyCreatePinSigningMethodRequestRef]
*/
UCLASS()
class VENLY_API UVyCreatePinSigningMethodRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreatePinSigningMethodRequestRef* ToObject(const FVyCreatePinSigningMethodRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreatePinSigningMethodRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreatePinSigningMethodRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreatePinSigningMethodRequest Data{};
};
