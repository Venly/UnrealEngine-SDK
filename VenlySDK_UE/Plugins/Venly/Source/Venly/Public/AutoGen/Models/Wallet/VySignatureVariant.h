#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptHexSignatureDto.h"
#include "Autogen/Optionals/VyOptRawSignatureDto.h"
#include "Autogen/Optionals/VyOptSubmittedAndSignedTransactionSignatureDto.h"
#include "Autogen/Optionals/VyOptTransactionSignatureDto.h"
#include "VySignatureVariant.generated.h"

/**
* Model [FVySignatureVariant]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignatureVariant : public FVyVariantDTO
{
	GENERATED_BODY()

	/** VARIANT TYPE [EVySignatureType] */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVySignatureType VariantType;

	/** VARIANT STRUCTS */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptHexSignatureDto HexSignature;
	/** Raw signature bytes without component separation */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptRawSignatureDto RawSignature;
	/** Transaction that has been signed and automatically submitted to the blockchain network */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptSubmittedAndSignedTransactionSignatureDto SubmittedAndSignedTransactionSignature;
	/** Signed transaction ready for broadcast to the blockchain network */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptTransactionSignatureDto TransactionSignature;
};

/**
* Class Reference [UVySignatureVariantRef]
*/
UCLASS()
class VENLY_API UVySignatureVariantRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySignatureVariantRef* ToObject(const FVySignatureVariant& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySignatureVariantRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySignatureVariant& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySignatureVariant Data{};
};
