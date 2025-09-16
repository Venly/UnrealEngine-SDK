#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyBuildSignatureResultDto.h"
#include "VyBuildSignatureRequest_Message_Wallet.generated.h"

/**
* Request Parameters [FVyBuildSignatureRequest_MessageRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildSignatureRequest_MessageRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The message to be signed */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Data;
	/** Controls the execution behavior of the signature request:
- **Omit field**: Signature is executed immediately and completed in this request
- `SAVED`: Creates a draft signature request with assigned UUID for later execution
- `READY`: Prepares the signature request with assigned UUID, ready for immediate signing
 */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyTransactionRequestState Status;
	/** The blockchain of the signature request */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The `UUID` of the wallet that will sign the message */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** Must be 'MESSAGE' for plain data signatures */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("MESSAGE")};

	virtual ~FVyBuildSignatureRequest_MessageRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildSignatureRequest_MessageRequestRef]
*/
UCLASS()
class VENLY_API UVyBuildSignatureRequest_MessageRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildSignatureRequest_MessageRequestRef* ToObject(const FVyBuildSignatureRequest_MessageRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildSignatureRequest_MessageRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildSignatureRequest_MessageRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildSignatureRequest_MessageRequest Data{};
};

/**
* Response Parameters [FVyBuildSignatureRequest_MessageResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildSignatureRequest_MessageResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyBuildSignatureResultDto Result;
};

/**
* OnComplete Delegate [FVyOnBuildSignatureRequest_MessageCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnBuildSignatureRequest_MessageCompleteBP, FVyBuildSignatureRequest_MessageResponse, Result);
