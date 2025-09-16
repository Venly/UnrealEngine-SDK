#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyBuildGasTransferTransactionRequest.h"

#include "VyOptBuildGasTransferTransactionRequest.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptBuildGasTransferTransactionRequestBP.MakeOptional", VyOptionalType = "FVyBuildGasTransferTransactionRequest"))
struct VENLY_API FVyOptBuildGasTransferTransactionRequest : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	FVyBuildGasTransferTransactionRequest Val;

	FVyOptBuildGasTransferTransactionRequest();

	explicit FVyOptBuildGasTransferTransactionRequest(FVyBuildGasTransferTransactionRequest Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};