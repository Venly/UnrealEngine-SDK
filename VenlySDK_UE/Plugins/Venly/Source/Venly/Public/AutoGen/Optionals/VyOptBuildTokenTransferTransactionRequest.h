#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyBuildTokenTransferTransactionRequest.h"

#include "VyOptBuildTokenTransferTransactionRequest.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptBuildTokenTransferTransactionRequestBP.MakeOptional", VyOptionalType = "FVyBuildTokenTransferTransactionRequest"))
struct VENLY_API FVyOptBuildTokenTransferTransactionRequest : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	FVyBuildTokenTransferTransactionRequest Val;

	FVyOptBuildTokenTransferTransactionRequest();

	explicit FVyOptBuildTokenTransferTransactionRequest(FVyBuildTokenTransferTransactionRequest Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};