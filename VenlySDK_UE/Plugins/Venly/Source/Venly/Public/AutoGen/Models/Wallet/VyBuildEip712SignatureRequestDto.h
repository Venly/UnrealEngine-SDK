#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyBuildEip712SignatureRequestDto.generated.h"

/**
* Model [FVyBuildEip712SignatureRequestDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildEip712SignatureRequestDto : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken Data;
	/** Controls the execution behavior of the signature request:
- **Omit field**: Signature is executed immediately and completed in this request
- `SAVED`: Creates a draft signature request with assigned UUID for later execution
- `READY`: Prepares the signature request with assigned UUID, ready for immediate signing
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyTransactionRequestState Status;
	/** The EVM-compatible blockchain network for EIP-712 signatures */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The `UUID` of the wallet that will sign the message */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** Must be 'EIP712' for structured data signatures */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("EIP712")};

	virtual ~FVyBuildEip712SignatureRequestDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildEip712SignatureRequestDtoRef]
*/
UCLASS()
class VENLY_API UVyBuildEip712SignatureRequestDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildEip712SignatureRequestDtoRef* ToObject(const FVyBuildEip712SignatureRequestDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildEip712SignatureRequestDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildEip712SignatureRequestDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildEip712SignatureRequestDto Data{};
};
