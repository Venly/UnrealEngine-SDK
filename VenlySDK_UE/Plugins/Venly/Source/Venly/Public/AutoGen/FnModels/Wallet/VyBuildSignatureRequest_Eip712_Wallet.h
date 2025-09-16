#pragma once
#include "Models/VyCoreModels.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyBuildSignatureResultDto.h"
#include "VyBuildSignatureRequest_Eip712_Wallet.generated.h"

/**
* Request Parameters [FVyBuildSignatureRequest_Eip712Request]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildSignatureRequest_Eip712Request : public FVyDTO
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

	virtual ~FVyBuildSignatureRequest_Eip712Request() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildSignatureRequest_Eip712RequestRef]
*/
UCLASS()
class VENLY_API UVyBuildSignatureRequest_Eip712RequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildSignatureRequest_Eip712RequestRef* ToObject(const FVyBuildSignatureRequest_Eip712Request& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildSignatureRequest_Eip712RequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildSignatureRequest_Eip712Request& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildSignatureRequest_Eip712Request Data{};
};

/**
* Response Parameters [FVyBuildSignatureRequest_Eip712Response]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildSignatureRequest_Eip712Response : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyBuildSignatureResultDto Result;
};

/**
* OnComplete Delegate [FVyOnBuildSignatureRequest_Eip712CompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnBuildSignatureRequest_Eip712CompleteBP, FVyBuildSignatureRequest_Eip712Response, Result);
