#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptBuildEip712SignatureRequestDto.h"
#include "Autogen/Optionals/VyOptBuildMessageSignatureRequestDto.h"
#include "VyBuildSignatureRequestVariant.generated.h"

/**
* Model [FVyBuildSignatureRequestVariant]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildSignatureRequestVariant : public FVyVariantDTO
{
	GENERATED_BODY()

	/** VARIANT TYPE [EVyBuildSignatureRequestType] */
	/**
	* The cryptographic signature method to be used:
- `MESSAGE`: Plain message signing (personal_sign)
- `EIP712`: Structured data signing following EIP-712 standard for typed data

	*/
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyBuildSignatureRequestType VariantType;

	/** VARIANT STRUCTS */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildEip712SignatureRequestDto Eip712;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildMessageSignatureRequestDto Message;
};

/**
* Class Reference [UVyBuildSignatureRequestVariantRef]
*/
UCLASS()
class VENLY_API UVyBuildSignatureRequestVariantRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildSignatureRequestVariantRef* ToObject(const FVyBuildSignatureRequestVariant& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildSignatureRequestVariantRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildSignatureRequestVariant& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildSignatureRequestVariant Data{};
};
