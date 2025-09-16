#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/VyEnums_generated.h"
#include "VyBuildMessageSignatureRequestDto.generated.h"

/**
* Model [FVyBuildMessageSignatureRequestDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildMessageSignatureRequestDto : public FVyDTO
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

	virtual ~FVyBuildMessageSignatureRequestDto() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildMessageSignatureRequestDtoRef]
*/
UCLASS()
class VENLY_API UVyBuildMessageSignatureRequestDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildMessageSignatureRequestDtoRef* ToObject(const FVyBuildMessageSignatureRequestDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildMessageSignatureRequestDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildMessageSignatureRequestDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildMessageSignatureRequestDto Data{};
};
