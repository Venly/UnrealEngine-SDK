#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyVerifySignature_Wallet.generated.h"

/**
* Request Parameters [FVyVerifySignatureRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyVerifySignatureRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain of the signature */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The wallet address that allegedly created the signature. Verification will 
confirm if this address actually signed the message.
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString SignerAddress;
	/** The exact original message that was signed. Must match precisely - any 
modification will cause verification to fail.
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Message;
	/** The cryptographic signature to verify. This should be the complete signature 
value returned from the signing operation (e.g., hex string with r+s+v components).
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Signature;

	virtual ~FVyVerifySignatureRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyVerifySignatureRequestRef]
*/
UCLASS()
class VENLY_API UVyVerifySignatureRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyVerifySignatureRequestRef* ToObject(const FVyVerifySignatureRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyVerifySignatureRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyVerifySignatureRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyVerifySignatureRequest Data{};
};

/**
* Response Parameters [FVyVerifySignatureResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyVerifySignatureResponse : public FVyApiResponse, public FVyResponseTrait_VariantResult
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") bool Result;
};

/**
* OnComplete Delegate [FVyOnVerifySignatureCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnVerifySignatureCompleteBP, FVyVerifySignatureResponse, Result);
