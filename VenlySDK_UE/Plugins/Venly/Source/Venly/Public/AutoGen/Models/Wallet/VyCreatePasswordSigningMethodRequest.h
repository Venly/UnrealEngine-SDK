#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyCreatePasswordSigningMethodRequest.generated.h"

/**
* Model [FVyCreatePasswordSigningMethodRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreatePasswordSigningMethodRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Secure password for authentication. Can only be added after PIN is set. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** Authentication method type (first method must be PIN) */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("PASSWORD")};

};

/**
* Class Reference [UVyCreatePasswordSigningMethodRequestRef]
*/
UCLASS()
class VENLY_API UVyCreatePasswordSigningMethodRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreatePasswordSigningMethodRequestRef* ToObject(const FVyCreatePasswordSigningMethodRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreatePasswordSigningMethodRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreatePasswordSigningMethodRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreatePasswordSigningMethodRequest Data{};
};
