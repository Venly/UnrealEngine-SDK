#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptFloat.h"
#include "Misc/VyOptJsonToken.h"
#include "Autogen/VyEnums_generated.h"
#include "VyBuildTransferTransactionRequest.generated.h"

/**
* Model [FVyBuildTransferTransactionRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyBuildTransferTransactionRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Data;
	/** The amount of native coins you want to transfer */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptFloat Value;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptJsonToken ChainSpecificFields;
	/** The wallet `ID` that will execute the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString WalletId;
	/** The destination wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString To;
	/** The blockchain of the transaction */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The type of transfer. */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("TRANSFER")};

	virtual ~FVyBuildTransferTransactionRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyBuildTransferTransactionRequestRef]
*/
UCLASS()
class VENLY_API UVyBuildTransferTransactionRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyBuildTransferTransactionRequestRef* ToObject(const FVyBuildTransferTransactionRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyBuildTransferTransactionRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyBuildTransferTransactionRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyBuildTransferTransactionRequest Data{};
};
