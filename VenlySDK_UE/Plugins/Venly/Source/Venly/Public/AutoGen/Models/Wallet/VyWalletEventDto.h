#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "VyWalletEventDto.generated.h"

/**
* Model [FVyWalletEventDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyWalletEventDto : public FVyDTO
{
	GENERATED_BODY()

	/** The date-time of the event */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime EventTimestamp;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Client;
	/** The event type */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyWalletEventType Type;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Metadata;
	/** The wallet `UUID` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString WalletId;

};

/**
* Class Reference [UVyWalletEventDtoRef]
*/
UCLASS()
class VENLY_API UVyWalletEventDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyWalletEventDtoRef* ToObject(const FVyWalletEventDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyWalletEventDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyWalletEventDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyWalletEventDto Data{};
};
