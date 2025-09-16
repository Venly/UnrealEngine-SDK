#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyCustomerRequest.generated.h"

/**
* Model [FVyCustomerRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCustomerRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The unique ID of your customer for whom this checkout request is being created. This identifier, whether a customer ID, cart ID, or similar, can help you match the session with your internal systems. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Id;

};

/**
* Class Reference [UVyCustomerRequestRef]
*/
UCLASS()
class VENLY_API UVyCustomerRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCustomerRequestRef* ToObject(const FVyCustomerRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCustomerRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCustomerRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCustomerRequest Data{};
};
