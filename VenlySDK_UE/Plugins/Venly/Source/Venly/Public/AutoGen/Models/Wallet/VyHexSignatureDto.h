#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyHexSignatureDto.generated.h"

/**
* Model [FVyHexSignatureDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyHexSignatureDto : public FVyDTO
{
	GENERATED_BODY()

	/** The R component of the ECDSA signature (32 bytes hex) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString R;
	/** The S component of the ECDSA signature (32 bytes hex) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString S;
	/** The recovery ID component (1 byte hex) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString V;
	/** Complete signature as concatenated hex string (r + s + v) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Signature;
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("HEX_SIGNATURE")};

};

/**
* Class Reference [UVyHexSignatureDtoRef]
*/
UCLASS()
class VENLY_API UVyHexSignatureDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyHexSignatureDtoRef* ToObject(const FVyHexSignatureDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyHexSignatureDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyHexSignatureDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyHexSignatureDto Data{};
};
