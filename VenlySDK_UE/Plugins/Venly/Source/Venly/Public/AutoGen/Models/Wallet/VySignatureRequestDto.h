#pragma once
#include "Models/VyCoreModels.h"
#include "VySignatureRequestDto.generated.h"

/**
* The created signature request object
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignatureRequestDto : public FVyDTO
{
	GENERATED_BODY()

	/** Unique identifier for the signature request */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Id;
	/** UUID of the wallet that will sign the message */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString WalletId;
	/** Current status of the signature request */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Status;
	/** The message or data to be signed */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Data;
	/** Whether the data should be hashed before signing */
	UPROPERTY(BlueprintReadWrite, Category="Venly") bool Hash;
	/** The signature type and blockchain network */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;

};

/**
* Class Reference [UVySignatureRequestDtoRef]
*/
UCLASS()
class VENLY_API UVySignatureRequestDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySignatureRequestDtoRef* ToObject(const FVySignatureRequestDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySignatureRequestDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySignatureRequestDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySignatureRequestDto Data{};
};
