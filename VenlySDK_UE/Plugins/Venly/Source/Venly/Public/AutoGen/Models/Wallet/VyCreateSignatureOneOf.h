#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VySignatureRequestDto.h"
#include "VyCreateSignatureOneOf.generated.h"

/**
* Model [FVyCreateSignatureOneOf]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSignatureOneOf : public FVyDTO
{
	GENERATED_BODY()

	/** ISO 8601 timestamp when the signature request was created */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FDateTime CreatedAt;
	/** The created signature request object */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVySignatureRequestDto SignatureRequest;
	/** Original request identifier for tracking purposes */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString OriginId;
	/** Format of the signature representation */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Type;
	/** The R component of the ECDSA signature (32 bytes hex) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString R;
	/** The S component of the ECDSA signature (32 bytes hex) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString S;
	/** The recovery ID component (1 byte hex, typically 0x1b or 0x1c) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString V;
	/** Complete signature as concatenated hex string (r + s + v) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Signature;

};

/**
* Class Reference [UVyCreateSignatureOneOfRef]
*/
UCLASS()
class VENLY_API UVyCreateSignatureOneOfRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateSignatureOneOfRef* ToObject(const FVyCreateSignatureOneOf& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateSignatureOneOfRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateSignatureOneOf& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateSignatureOneOf Data{};
};
