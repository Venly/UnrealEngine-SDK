#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyBuildMultiTransferTransactionRequest.h"

#include "VyOptBuildMultiTransferTransactionRequest.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptBuildMultiTransferTransactionRequestBP.MakeOptional", VyOptionalType = "FVyBuildMultiTransferTransactionRequest"))
struct VENLY_API FVyOptBuildMultiTransferTransactionRequest : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	FVyBuildMultiTransferTransactionRequest Val;

	FVyOptBuildMultiTransferTransactionRequest();

	explicit FVyOptBuildMultiTransferTransactionRequest(FVyBuildMultiTransferTransactionRequest Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};