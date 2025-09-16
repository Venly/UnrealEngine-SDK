#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptFloat.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/VyEnums_generated.h"
#include "VyBuildTokenTransferTransactionRequest.generated.h"

/**
* Model [FVyBuildTokenTransferTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildTokenTransferTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Token contract address of the token */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString TokenAddress;
	/** Amount you want to transfer */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptFloat Value;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken ChainSpecificFields;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("TOKEN_TRANSFER")};

	virtual ~FVyBuildTokenTransferTransactionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildTokenTransferTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyBuildTokenTransferTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildTokenTransferTransactionRequestRef* ToObject(const FVyBuildTokenTransferTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildTokenTransferTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildTokenTransferTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildTokenTransferTransactionRequest Data{};
};
